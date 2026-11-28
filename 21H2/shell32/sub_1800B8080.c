/*
 * XREFs of sub_1800B8080 @ 0x1800B8080
 * Callers:
 *     sub_18000915C @ 0x18000915C (sub_18000915C.c)
 *     sub_180055B80 @ 0x180055B80 (sub_180055B80.c)
 *     sub_18005C83C @ 0x18005C83C (sub_18005C83C.c)
 *     sub_18007D08C @ 0x18007D08C (sub_18007D08C.c)
 *     sub_1800B7B3C @ 0x1800B7B3C (sub_1800B7B3C.c)
 *     sub_1800B7FEC @ 0x1800B7FEC (sub_1800B7FEC.c)
 *     sub_1800BE8A0 @ 0x1800BE8A0 (sub_1800BE8A0.c)
 *     sub_18024EC00 @ 0x18024EC00 (sub_18024EC00.c)
 *     sub_1802A07E8 @ 0x1802A07E8 (sub_1802A07E8.c)
 *     sub_1802CC92C @ 0x1802CC92C (sub_1802CC92C.c)
 *     sub_18030C920 @ 0x18030C920 (sub_18030C920.c)
 *     sub_18047D898 @ 0x18047D898 (sub_18047D898.c)
 *     sub_18047D964 @ 0x18047D964 (sub_18047D964.c)
 *     sub_18047DA20 @ 0x18047DA20 (sub_18047DA20.c)
 *     sub_18047DBF0 @ 0x18047DBF0 (sub_18047DBF0.c)
 *     sub_18047DC30 @ 0x18047DC30 (sub_18047DC30.c)
 *     sub_1804A74D0 @ 0x1804A74D0 (sub_1804A74D0.c)
 *     sub_180500900 @ 0x180500900 (sub_180500900.c)
 *     sub_18050FD3C @ 0x18050FD3C (sub_18050FD3C.c)
 *     sub_18050FD9C @ 0x18050FD9C (sub_18050FD9C.c)
 *     sub_18052A100 @ 0x18052A100 (sub_18052A100.c)
 *     sub_18052BA54 @ 0x18052BA54 (sub_18052BA54.c)
 *     sub_18052C54C @ 0x18052C54C (sub_18052C54C.c)
 *     sub_180576528 @ 0x180576528 (sub_180576528.c)
 *     sub_180576D70 @ 0x180576D70 (sub_180576D70.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800B8080(__int64 a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805BFCB8;
  *(_QWORD *)(a1 + 8) = off_1805B4FE0;
  *(_QWORD *)(a1 + 16) = off_1805B4FC0;
  *(_QWORD *)(a1 + 24) = off_1805B4FA0;
  v2 = off_1805B4F80;
  *(_QWORD *)(a1 + 32) = off_1805B4F80;
  v3 = *(void **)(a1 + 56);
  if ( v3 )
  {
    SetEvent(v3);
    LODWORD(v2) = CloseHandle(*(HANDLE *)(a1 + 56));
  }
  return (int)v2;
}
