/*
 * XREFs of sub_1803C9600 @ 0x1803C9600
 * Callers:
 *     sub_1803C7F90 @ 0x1803C7F90 (sub_1803C7F90.c)
 *     sub_1803C83C0 @ 0x1803C83C0 (sub_1803C83C0.c)
 *     sub_1803C8890 @ 0x1803C8890 (sub_1803C8890.c)
 *     sub_1803CBEE0 @ 0x1803CBEE0 (sub_1803CBEE0.c)
 *     sub_1804BFC10 @ 0x1804BFC10 (sub_1804BFC10.c)
 *     sub_1804C01A0 @ 0x1804C01A0 (sub_1804C01A0.c)
 *     sub_1804C0680 @ 0x1804C0680 (sub_1804C0680.c)
 *     sub_1804C2190 @ 0x1804C2190 (sub_1804C2190.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1803C9600(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v4; // rcx

  *a1 = a2;
  v4 = a2 + 1;
  if ( LODWORD(a2->Ptr) == 1 )
  {
    if ( SLODWORD(v4->Ptr) >= 0 )
      ++LODWORD(v4->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v4);
  }
  *a3 = 0;
  return a1;
}
