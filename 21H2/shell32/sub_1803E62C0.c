/*
 * XREFs of sub_1803E62C0 @ 0x1803E62C0
 * Callers:
 *     sub_1803E62F0 @ 0x1803E62F0 (sub_1803E62F0.c)
 *     sub_180535E00 @ 0x180535E00 (sub_180535E00.c)
 *     sub_180535FD0 @ 0x180535FD0 (sub_180535FD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E62C0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 80);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  else
    return 2147500037LL;
}
