/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69C731F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     BindCtx_SetMode_3 @ 0x69A7301F (BindCtx_SetMode_3.c)
 *     BindCtx_AddObjectParam_15 @ 0x69C72B97 (BindCtx_AddObjectParam_15.c)
 */

HRESULT __stdcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  void *v3; // esi
  int v4; // ecx
  HRESULT v5; // edi
  int v6; // edi
  int (__thiscall *v7)(_DWORD, int, LPBC, const GUID *, GUID *, void **); // ebx
  unsigned __int16 *v8; // ebx
  unsigned int v10; // [esp+0h] [ebp-240h]
  const char *v11; // [esp+4h] [ebp-23Ch]
  int v12; // [esp+8h] [ebp-238h]
  LPVOID pv; // [esp+14h] [ebp-22Ch] BYREF
  int v14; // [esp+18h] [ebp-228h] BYREF
  _BYTE v15[4]; // [esp+1Ch] [ebp-224h] BYREF
  void *v16; // [esp+20h] [ebp-220h] BYREF
  LPBC ppbc; // [esp+24h] [ebp-21Ch] BYREF
  _BYTE v18[532]; // [esp+28h] [ebp-218h] BYREF
  int v19; // [esp+23Ch] [ebp-4h]

  v3 = 0;
  ppbc = 0;
  *a3 = 0;
  v19 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  v5 = BindCtx_SetMode_3(&ppbc);
  if ( v5 >= 0 )
  {
    v5 = BindCtx_AddObjectParam_15(ppbc, v4);
    if ( v5 >= 0 )
    {
      v16 = 0;
      LOBYTE(v19) = 1;
      v6 = *((_DWORD *)this + 2);
      v7 = *(int (__thiscall **)(_DWORD, int, LPBC, const GUID *, GUID *, void **))(*(_DWORD *)v6 + 12);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
      v5 = v7(v7, v6, ppbc, &BHID_SFUIObject, &_GUID_000214fa_0000_0000_c000_000000000046, &v16);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, void *, int, _BYTE *, int, int *, _BYTE *))(*(_DWORD *)v16 + 12))(
               *(_DWORD *)(*(_DWORD *)v16 + 12),
               v16,
               2,
               v18,
               260,
               &v14,
               v15);
        if ( v5 >= 0 )
        {
          if ( (v15[0] & 8) == 0 )
          {
            pv = 0;
            LOBYTE(v19) = 2;
            CoTaskMemFree(0);
            v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(0x118u, &pv);
            if ( v5 >= 0
              && (v8 = (unsigned __int16 *)pv,
                  v5 = StringCchPrintfW((va_list)v5, (unsigned __int16 *)pv, 280, L"%s,%d", v18, v14),
                  v5 >= 0) )
            {
              v5 = 0;
              *a3 = v8;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\cpymovto.cpp",
                (void *)v5,
                v10,
                v11,
                v12);
              v3 = pv;
            }
            LOBYTE(v19) = 4;
            CoTaskMemFree(v3);
            goto LABEL_14;
          }
          v5 = -2147467263;
        }
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (void *)v5,
        v10,
        v11,
        v12);
LABEL_14:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v16);
      goto LABEL_15;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\cpymovto.cpp",
    (void *)v5,
    v10,
    v11,
    v12);
LABEL_15:
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppbc);
  return v5;
}
