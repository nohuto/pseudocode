/*
 * XREFs of ?IsImagePresent@CObservableItem@@UAGJW4IMAGE_STREAM_TYPE@@@Z @ 0x69BCA120
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CObservableItem::IsImagePresent(int a1, unsigned int a2)
{
  int v2; // ebx
  int v3; // esi
  int (__thiscall *v4)(_DWORD, int, int *, GUID *, void **); // edi
  void *v6[5]; // [esp+10h] [ebp-14h] BYREF

  v6[0] = 0;
  v2 = 1;
  v6[4] = 0;
  v3 = *(_DWORD *)(a1 + 32);
  v4 = *(int (__thiscall **)(_DWORD, int, int *, GUID *, void **))(*(_DWORD *)v3 + 36);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  if ( v4(v4, v3, IHID_ImageHelper, &_GUID_8847f97c_4e08_4728_8419_60ae9c02f4f4, v6) >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v6[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v6[0] + 12),
           v6[0],
           a2);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v6);
  return v2;
}
