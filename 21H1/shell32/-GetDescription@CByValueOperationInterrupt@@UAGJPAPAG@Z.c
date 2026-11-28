/*
 * XREFs of ?GetDescription@CByValueOperationInterrupt@@UAGJPAPAG@Z @ 0x69BD1FC0
 * Callers:
 *     ?GetDescription@CByValueSingleConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD1FB0 (-GetDescription@CByValueSingleConflictInterrupt@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A9993F (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@.c)
 */

int __stdcall CByValueOperationInterrupt::GetDescription(CByValueOperationInterrupt *this, unsigned __int16 **a2)
{
  int v2; // esi
  unsigned __int16 *v3; // ecx
  char *v5; // [esp+10h] [ebp-1Ch] BYREF
  int v6; // [esp+14h] [ebp-18h]
  int v7; // [esp+18h] [ebp-14h]
  int v8; // [esp+28h] [ebp-4h]

  v5 = 0;
  v6 = 0;
  *a2 = 0;
  v7 = 0;
  v8 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         &v5,
         (int)this + 16);
  if ( v2 >= 0 )
  {
    v3 = (unsigned __int16 *)v5;
    v5 = 0;
    v7 = 0;
    v6 = 0;
    *a2 = v3;
  }
  v8 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v5);
  return v2;
}
