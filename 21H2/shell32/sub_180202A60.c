/*
 * XREFs of sub_180202A60 @ 0x180202A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180202A60(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = *a2 - 0x57001A87E5273849LL;
  if ( *a2 == 0x57001A87E5273849LL )
    v3 = a2[1] + 0x5EC929C360767F78LL;
  if ( !v3 )
    goto LABEL_15;
  v4 = *a2;
  if ( !*a2 )
    v4 = a2[1] - 0x46000000000000C0LL;
  if ( !v4 )
    goto LABEL_15;
  v5 = *a2 - 0x49E0E9CC94EA2B94LL;
  if ( *a2 == 0x49E0E9CC94EA2B94LL )
    v5 = a2[1] + 0x6FA470359B110040LL;
  if ( v5 )
  {
    v6 = *a2 - 3;
    if ( *a2 == 3 )
      v6 = a2[1] - 0x46000000000000C0LL;
    if ( v6 )
    {
      *a3 = 0LL;
      return 2147500034LL;
    }
    else
    {
      return sub_180204990(a1, a3);
    }
  }
  else
  {
LABEL_15:
    *a3 = a1;
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 1u);
    return 0LL;
  }
}
