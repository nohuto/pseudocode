/*
 * XREFs of ?Initialize@CRatingsControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69BBA100
 * Callers:
 *     ?Initialize@CRatingsControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x699AFCF0 (-Initialize@CRatingsControl@@W3AGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ReloadImages@CRatingsControl@@AAEJXZ @ 0x69BBB323 (-_ReloadImages@CRatingsControl@@AAEJXZ.c)
 */

int __stdcall CRatingsControl::Initialize(int a1, _DWORD **a2, int a3)
{
  int v3; // edi
  IUnknown *punk; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a2)(
         **a2,
         a2,
         &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &punk);
  if ( v3 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 24), punk);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, int))punk->__vftable[1].QueryInterface)(
      punk->__vftable[1].QueryInterface,
      punk,
      a1 + 28);
    *(_DWORD *)(a1 + 128) = a3;
    v3 = CRatingsControl::_ReloadImages((CRatingsControl *)(a1 - 24));
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
  }
  return v3;
}
