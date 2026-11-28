/*
 * XREFs of ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AAEJXZ @ 0x69BDD181
 * Callers:
 *     ?OnActivated@CLinguisticAlternativeGenerator@@UAGJABU_GUID@@0H@Z @ 0x69BDC580 (-OnActivated@CLinguisticAlternativeGenerator@@UAGJABU_GUID@@0H@Z.c)
 *     ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ @ 0x69BDD064 (-_EnsureCompatible@CLinguisticAlternativeGenerator@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(CLinguisticAlternativeGenerator *this)
{
  int v2; // esi
  int v4; // [esp-Ch] [ebp-6Ch]
  const struct _GUID *v5; // [esp+0h] [ebp-60h]
  const struct _GUID *v6; // [esp+0h] [ebp-60h]
  const struct _GUID *v7; // [esp+4h] [ebp-5Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-5Ch]
  uintptr_t StackCookie; // [esp+Ch] [ebp-54h] BYREF
  __int16 v10; // [esp+14h] [ebp-4Ch]
  int v11; // [esp+18h] [ebp-48h]
  int v12; // [esp+1Ch] [ebp-44h]
  int v13; // [esp+20h] [ebp-40h]
  int v14; // [esp+24h] [ebp-3Ch]
  int v15; // [esp+28h] [ebp-38h]
  int v16; // [esp+2Ch] [ebp-34h]
  int v17; // [esp+30h] [ebp-30h]
  int v18; // [esp+34h] [ebp-2Ch]

  v4 = *((_DWORD *)this + 9);
  v2 = (*(int (__thiscall **)(_DWORD, int, GUID *, char *))(*(_DWORD *)v4 + 40))(
         *(_DWORD *)(*(_DWORD *)v4 + 40),
         v4,
         &GUID_TFCAT_TIP_KEYBOARD,
         (char *)&StackCookie + 4);
  if ( v2 >= 0 && (!IsEqualGUID(v5, v7) || *((_WORD *)this + 80) != v10 || !IsEqualGUID(v6, v8)) )
  {
    *((_DWORD *)this + 18) = 0;
    *((_DWORD *)this + 36) = v11;
    *((_DWORD *)this + 37) = v12;
    *((_DWORD *)this + 38) = v13;
    *((_DWORD *)this + 39) = v14;
    *((_WORD *)this + 80) = v10;
    *((_DWORD *)this + 41) = v15;
    *((_DWORD *)this + 42) = v16;
    *((_DWORD *)this + 43) = v17;
    *((_DWORD *)this + 44) = v18;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)this + 11);
  }
  return v2;
}
