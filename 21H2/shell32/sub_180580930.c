/*
 * XREFs of sub_180580930 @ 0x180580930
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1800AAD7C @ 0x1800AAD7C (sub_1800AAD7C.c)
 *     sub_1800CA974 @ 0x1800CA974 (sub_1800CA974.c)
 *     sub_180201F00 @ 0x180201F00 (sub_180201F00.c)
 *     sub_180547514 @ 0x180547514 (sub_180547514.c)
 */

__int64 __fastcall sub_180580930(RTL_SRWLOCK *a1, int (__fastcall ***a2)(_QWORD, _DWORD *, __int64 *))
{
  unsigned int v4; // ebx
  PVOID Ptr; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  sub_1800CA974(a1 + 5, &v7);
  v4 = 0;
  if ( a1[2].Ptr )
  {
    v4 = -2147418113;
  }
  else
  {
    if ( !sub_180201F00(a2) )
      sub_180547514();
    if ( a1[2].Ptr != a2 )
    {
      Ptr = a2;
      sub_18001C714((__int64 *)&Ptr);
      Ptr = a1[2].Ptr;
      a1[2].Ptr = a2;
      sub_18001757C((__int64 *)&Ptr);
    }
  }
  sub_1800AAD7C(&v7);
  return v4;
}
