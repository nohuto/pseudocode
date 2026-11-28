/*
 * XREFs of sub_1800E0CEC @ 0x1800E0CEC
 * Callers:
 *     sub_1800E0CB0 @ 0x1800E0CB0 (sub_1800E0CB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1800E0CEC(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  void *v4; // rcx

  v2 = &off_1805ADBB0;
  *a1 = &off_1805ADBB0;
  v3 = (void *)a1[4];
  if ( v3 )
    LODWORD(v2) = CloseHandle(v3);
  v4 = (void *)a1[5];
  if ( v4 )
    LODWORD(v2) = CloseHandle(v4);
  return (int)v2;
}
