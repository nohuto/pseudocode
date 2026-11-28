/*
 * XREFs of ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AAE_NABU_GUID@@@Z @ 0x69A0EE4A
 * Callers:
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ @ 0x69BDD064 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

char __thiscall CLinguisticAlternativeGenerator::_IsUILessModeSupported(
        CLinguisticAlternativeGenerator *this,
        const struct _GUID *a2)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, const struct _GUID *, void **); // edi
  char v4; // bl
  size_t v6; // [esp-4h] [ebp-38h]
  _BYTE Buf1[16]; // [esp+10h] [ebp-24h] BYREF
  void *v8[5]; // [esp+20h] [ebp-14h] BYREF

  v8[0] = 0;
  v8[4] = 0;
  v2 = *((_DWORD *)this + 6);
  v3 = *(int (__thiscall **)(_DWORD, int, const struct _GUID *, void **))(*(_DWORD *)v2 + 20);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  v4 = 0;
  if ( v3(v3, v2, a2, v8) >= 0 )
  {
    while ( !(*(int (__thiscall **)(_DWORD, void *, int, _BYTE *, _DWORD))(*(_DWORD *)v8[0] + 12))(
               *(_DWORD *)(*(_DWORD *)v8[0] + 12),
               v8[0],
               1,
               Buf1,
               0) )
    {
      LODWORD(v6) = 16;
      if ( !memcmp(Buf1, &GUID_TFCAT_TIPCAP_UIELEMENTENABLED, v6) )
      {
        v4 = 1;
        break;
      }
    }
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  return v4;
}
