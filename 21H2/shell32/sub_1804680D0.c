/*
 * XREFs of sub_1804680D0 @ 0x1804680D0
 * Callers:
 *     sub_180468234 @ 0x180468234 (sub_180468234.c)
 *     sub_180469748 @ 0x180469748 (sub_180469748.c)
 *     sub_180469918 @ 0x180469918 (sub_180469918.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804680D0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 0LL;
}
