/*
 * XREFs of sub_1802A07E8 @ 0x1802A07E8
 * Callers:
 *     sub_1802A0BC0 @ 0x1802A0BC0 (sub_1802A0BC0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802A07E8(_QWORD *a1)
{
  char *v2; // rcx

  *a1 = off_1805D9C40;
  a1[1] = off_1805D9C20;
  a1[2] = off_1805D9CE8;
  a1[3] = off_1805D9CC8;
  a1[4] = off_1805D9C00;
  v2 = (char *)a1[74];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  return sub_1800B8080((__int64)a1);
}
