/*
 * XREFs of sub_1803CA690 @ 0x1803CA690
 * Callers:
 *     sub_1803C7870 @ 0x1803C7870 (sub_1803C7870.c)
 *     sub_1803C8CE0 @ 0x1803C8CE0 (sub_1803C8CE0.c)
 *     sub_1803C9950 @ 0x1803C9950 (sub_1803C9950.c)
 *     sub_1803C9B10 @ 0x1803C9B10 (sub_1803C9B10.c)
 *     sub_1803C9D10 @ 0x1803C9D10 (sub_1803C9D10.c)
 *     sub_1804BF8A0 @ 0x1804BF8A0 (sub_1804BF8A0.c)
 *     sub_1804C0890 @ 0x1804C0890 (sub_1804C0890.c)
 *     sub_1804C11E0 @ 0x1804C11E0 (sub_1804C11E0.c)
 *     sub_1804C13B0 @ 0x1804C13B0 (sub_1804C13B0.c)
 *     sub_1804C1690 @ 0x1804C1690 (sub_1804C1690.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1803CA690(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2, _DWORD *a3)
{
  RTL_SRWLOCK *v4; // rcx

  *a1 = a2;
  v4 = a2 + 1;
  if ( LODWORD(a2->Ptr) == 1 )
  {
    if ( !LODWORD(v4->Ptr) )
      LODWORD(v4->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v4);
  }
  *a3 = 0;
  return a1;
}
