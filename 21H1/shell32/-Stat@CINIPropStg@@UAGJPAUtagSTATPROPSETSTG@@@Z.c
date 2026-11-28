/*
 * XREFs of ?Stat@CINIPropStg@@UAGJPAUtagSTATPROPSETSTG@@@Z @ 0x699727F0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall CINIPropStg::Stat(CINIPropStg *this, struct tagSTATPROPSETSTG *a2)
{
  int result; // eax
  int v3; // esi
  size_t v4; // [esp-4h] [ebp-Ch]

  LODWORD(v4) = 64;
  memset(a2, 0, v4);
  result = 0;
  v3 = *((_DWORD *)this + 8);
  a2->fmtid.Data1 = *(_DWORD *)v3;
  v3 += 4;
  *(_DWORD *)&a2->fmtid.Data2 = *(_DWORD *)v3;
  *(_QWORD *)a2->fmtid.Data4 = *(_QWORD *)(v3 + 4);
  return result;
}
