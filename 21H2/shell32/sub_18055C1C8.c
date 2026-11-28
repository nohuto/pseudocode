/*
 * XREFs of sub_18055C1C8 @ 0x18055C1C8
 * Callers:
 *     sub_18055DDB0 @ 0x18055DDB0 (sub_18055DDB0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18055C1C8(_QWORD *a1)
{
  __int64 (__fastcall **v2)(); // rax
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = off_1805D51D8;
  *a1 = off_1805D51D8;
  v3 = (void *)a1[5];
  if ( v3 )
    LODWORD(v2) = DeleteObject(v3);
  v4 = (void *)a1[6];
  if ( v4 )
    LODWORD(v2) = DeleteObject(v4);
  v5 = (void *)a1[7];
  if ( v5 )
    LODWORD(v2) = DeleteObject(v5);
  v6 = (void *)a1[8];
  if ( v6 )
    LODWORD(v2) = DeleteObject(v6);
  v7 = (void *)a1[9];
  if ( v7 )
    LODWORD(v2) = DeleteObject(v7);
  v8 = (void *)a1[10];
  if ( v8 )
    LODWORD(v2) = DeleteObject(v8);
  return (int)v2;
}
