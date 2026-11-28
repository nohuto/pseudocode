/*
 * XREFs of ?_GetProviderAttributes@CDefView@@AAEHPAW4PROVIDER_ATTRIBUTES@@@Z @ 0x6996C1EC
 * Callers:
 *     ?_FireTrackEvent@CDefView@@AAEXHH@Z @ 0x69946225 (-_FireTrackEvent@CDefView@@AAEXHH@Z.c)
 *     ?_ShouldDisplayFullText@CDefView@@AAEHXZ @ 0x69A51AC9 (-_ShouldDisplayFullText@CDefView@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDefView::_GetProviderAttributes(CDefView *this, enum PROVIDER_ATTRIBUTES *a2)
{
  int v2; // edi
  int v3; // ecx
  PROPVARIANT pvar; // [esp+10h] [ebp-24h] BYREF
  ULONG pulRet; // [esp+24h] [ebp-10h] BYREF
  int v7; // [esp+28h] [ebp-Ch] BYREF

  v2 = 0;
  *(_DWORD *)a2 = 0;
  v3 = *((_DWORD *)this + 197);
  if ( v3
    && (*(int (__thiscall **)(_DWORD, int, int, int *, PROPVARIANT *, int *))(*(_DWORD *)v3 + 36))(
         *(_DWORD *)(*(_DWORD *)v3 + 36),
         v3,
         1,
         PKEY_Search_ProviderAttributes,
         &pvar,
         &v7) >= 0 )
  {
    if ( v7 && PropVariantToUInt32(&pvar, &pulRet) >= 0 )
    {
      *(_DWORD *)a2 = pulRet;
      v2 = 1;
    }
    PropVariantClear(&pvar);
  }
  return v2;
}
