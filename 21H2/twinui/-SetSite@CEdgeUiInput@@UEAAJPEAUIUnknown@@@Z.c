/*
 * XREFs of ?SetSite@CEdgeUiInput@@UEAAJPEAUIUnknown@@@Z @ 0x1800462E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180022CFC (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x180045614 (-EdgeUiHint_CreateInstance@@YAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateInputWindow@CEdgeUiInput@@AEAAJXZ @ 0x1800464B0 (-_CreateInputWindow@CEdgeUiInput@@AEAAJXZ.c)
 */

__int64 __fastcall CEdgeUiInput::SetSite(CEdgeUiInput *this, struct IUnknown *a2)
{
  __int64 *v2; // rbp
  char v5; // al
  bool v6; // di
  IUnknown **v8; // rdi
  __int64 v9; // rdx
  int Instance; // eax
  HWND v11; // rcx
  IUnknown *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 16);
  v5 = 1;
  v6 = !*((_QWORD *)this + 2) && a2;
  if ( a2 || !*v2 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      v11 = (HWND)*((_QWORD *)this + 17);
      if ( v11 )
      {
        DestroyWindow(v11);
        v12 = (IUnknown *)*((_QWORD *)this + 14);
        *((_QWORD *)this + 17) = 0LL;
        if ( v12 )
          IUnknown_SetSite(v12, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, (__int64)a2);
    if ( v6 )
    {
      CEdgeUiInput::_CreateInputWindow(this);
      if ( *((_DWORD *)this + 32) <= 3u )
      {
        v8 = (IUnknown **)((char *)this + 112);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
        Instance = EdgeUiHint_CreateInstance(*((_DWORD *)this + 32), v9, (_QWORD *)this + 14);
        if ( Instance < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xEC,
            (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
            (const char *)(unsigned int)Instance);
        if ( *v8 )
          IUnknown_SetSite(*v8, (IUnknown *)this);
      }
    }
  }
  return 0LL;
}
