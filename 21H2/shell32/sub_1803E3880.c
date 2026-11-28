/*
 * XREFs of sub_1803E3880 @ 0x1803E3880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1803E1C04 @ 0x1803E1C04 (sub_1803E1C04.c)
 */

HRESULT __fastcall sub_1803E3880(__int64 a1, const IID *a2, void **a3)
{
  void *v4; // rcx
  void *v6; // rax

  *a3 = 0LL;
  v4 = qword_180703B40;
  if ( qword_180703B40 )
    return QISearch(v4, &stru_1805D21E0, a2, a3);
  AcquireSRWLockExclusive(&stru_180706FE0);
  if ( !qword_180703B40 )
  {
    v6 = sub_180114470(0x58uLL);
    if ( v6 )
      v6 = (void *)sub_1803E1C04((__int64)v6);
    qword_180703B40 = v6;
  }
  ReleaseSRWLockExclusive(&stru_180706FE0);
  v4 = qword_180703B40;
  if ( qword_180703B40 )
    return QISearch(v4, &stru_1805D21E0, a2, a3);
  else
    return -2147024882;
}
