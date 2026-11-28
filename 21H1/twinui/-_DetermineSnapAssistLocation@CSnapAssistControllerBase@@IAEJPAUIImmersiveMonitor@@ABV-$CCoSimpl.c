/*
 * XREFs of ?_DetermineSnapAssistLocation@CSnapAssistControllerBase@@IAEJPAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@@Z @ 0x103887D1
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x10388E5D (-_SnapAssistTriggered@CSnapAssistControllerBase@@IAEJPAUCRect@Geometry@@PAUIImmersiveMonitor@@PA.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CSnapAssistControllerBase::_DetermineSnapAssistLocation(int a1, _DWORD **a2, tagRECT *lprc)
{
  int LastError; // ebx
  int (__thiscall *v4)(_DWORD, int, RECT *); // ecx
  void *v5; // eax
  void *v6; // esi
  HRGN v8; // esi
  HRGN v9; // eax
  HRGN v10; // edi
  int v11; // eax
  unsigned int v12; // edx
  HRGN v13; // eax
  void *v14; // [esp+0h] [ebp-74h]
  const char *v15; // [esp+4h] [ebp-70h]
  const char *v16; // [esp+8h] [ebp-6Ch]
  HRGN v17; // [esp+18h] [ebp-5Ch]
  int v18; // [esp+1Ch] [ebp-58h]
  HRGN ho; // [esp+20h] [ebp-54h]
  int v20; // [esp+28h] [ebp-4Ch]
  RECT v21; // [esp+2Ch] [ebp-48h] BYREF
  RECT v22; // [esp+3Ch] [ebp-38h] BYREF
  tagRECT rc; // [esp+4Ch] [ebp-28h] BYREF
  RECT rect; // [esp+5Ch] [ebp-18h] BYREF
  int retaddr; // [esp+78h] [ebp+4h]

  SetRectEmpty(lprc);
  LastError = 0;
  v4 = *(int (__thiscall **)(_DWORD, int, RECT *))(*(_DWORD *)a1 + 44);
  memset(&rect, 0, sizeof(rect));
  v5 = (void *)v4(v4, a1, &rect);
  v6 = v5;
  if ( (int)v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      224,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      v5,
      (unsigned int)v14,
      v15,
      (int)v16);
    return (int)v6;
  }
  memset(&rc, 0, sizeof(rc));
  v8 = CreateRectRgnIndirect(&rect);
  if ( v8 )
  {
    if ( a2[1] )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, RECT *))(*(_DWORD *)**a2 + 28))(
        *(_DWORD *)(*(_DWORD *)**a2 + 28),
        **a2,
        &v22);
      v9 = CreateRectRgnIndirect(&v22);
      v10 = v9;
      v17 = v9;
      if ( !v9 )
        goto LABEL_20;
      v11 = CombineRgn(v8, v8, v9, 4);
      v12 = 1;
      v20 = 1;
      if ( v11 != 1 )
      {
        while ( v11 && v12 < (unsigned int)a2[1] )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD, RECT *))(*(_DWORD *)(*a2)[v12] + 28))(
            *(_DWORD *)(*(_DWORD *)(*a2)[v12] + 28),
            (*a2)[v12],
            &v21);
          v13 = CreateRectRgnIndirect(&v21);
          ho = v13;
          if ( !v13 )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                          v14,
                          (unsigned int)v15,
                          v16);
            goto LABEL_17;
          }
          v18 = CombineRgn(v8, v8, v13, 4);
          DeleteObject(ho);
          v11 = v18;
          v12 = ++v20;
          if ( v18 == 1 )
            goto LABEL_16;
        }
        LastError = 0;
      }
      if ( v11 != 2 )
      {
LABEL_16:
        LastError = -2147019873;
        wil::details::in1diag3::Return_Hr(
          254,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
          (void *)0x8007139F,
          (unsigned int)v14,
          v15,
          (int)v16);
LABEL_17:
        DeleteObject(v17);
        goto LABEL_22;
      }
      DeleteObject(v10);
    }
    if ( GetRgnBox(v8, &rc) )
    {
      CopyRect(lprc, &rc);
      goto LABEL_22;
    }
LABEL_20:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                  v14,
                  (unsigned int)v15,
                  v16);
LABEL_22:
    DeleteObject(v8);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
           v14,
           (unsigned int)v15,
           v16);
}
