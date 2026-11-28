/*
 * XREFs of sub_1804C9590 @ 0x1804C9590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C9590(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax

  v3 = *a2;
  if ( !*a2 )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( !v3 )
    goto LABEL_8;
  v4 = *a2 - 0x418E0A6B8585D44CLL;
  if ( *a2 == 0x418E0A6B8585D44CLL )
    v4 = a2[1] + 0x5BCF0B8A6289B678LL;
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_8:
    *a3 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1624));
    return 0LL;
  }
}
