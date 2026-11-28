/*
 * XREFs of ?OnCreating@CShellExecute@@UAGJPAUICreateProcessInputs@@@Z @ 0x69967CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CShellExecute::OnCreating(CShellExecute *this, struct ICreateProcessInputs *a2)
{
  HRESULT (__stdcall *QueryInterface)(ICreateProcessInputs *, const IID *const, void **); // esi
  void *v3; // ecx
  struct ICreateProcessInputsVtbl *lpVtbl; // eax
  unsigned int v6; // [esp+10h] [ebp-1Ch] BYREF
  void *ppvOut; // [esp+14h] [ebp-18h] BYREF
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  if ( (*((_DWORD *)this + 22) & 0x8000) != 0
    && ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, DWORD *), struct ICreateProcessInputs *, unsigned int *))a2->lpVtbl->GetCreateFlags)(
         a2->lpVtbl->GetCreateFlags,
         a2,
         &v6) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    v6 &= ~0x10u;
    ((void (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, DWORD), struct ICreateProcessInputs *, unsigned int))lpVtbl->SetCreateFlags)(
      lpVtbl->SetCreateFlags,
      a2,
      v6);
  }
  if ( (*((_DWORD *)this + 22) & 0x400) == 0 || (*((_DWORD *)this + 22) & 0x4000000) != 0 )
  {
    v8[0] = 0;
    v9 = 0;
    QueryInterface = a2->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
    if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ICreateProcessInputs *, const IID *const, void **), struct ICreateProcessInputs *, GUID *, void **))QueryInterface)(
           QueryInterface,
           a2,
           &_GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           v8) >= 0 )
      (*(void (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v8[0] + 20))(
        *(_DWORD *)(*(_DWORD *)v8[0] + 20),
        v8[0],
        1);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  }
  ppvOut = 0;
  v9 = 1;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 31),
         &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &_GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct ICreateProcessInputs *))(*(_DWORD *)ppvOut + 12))(
      *(_DWORD *)(*(_DWORD *)ppvOut + 12),
      ppvOut,
      a2);
  v9 = -1;
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return 0;
}
