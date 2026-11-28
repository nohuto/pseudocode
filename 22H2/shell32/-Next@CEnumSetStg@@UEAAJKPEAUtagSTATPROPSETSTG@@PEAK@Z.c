/*
 * XREFs of ?Next@CEnumSetStg@@UEAAJKPEAUtagSTATPROPSETSTG@@PEAK@Z @ 0x180106380
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall CEnumSetStg::Next(
        CEnumSetStg *this,
        unsigned int a2,
        struct tagSTATPROPSETSTG *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // edi
  unsigned int v10; // r12d
  struct tagSTATPROPSETSTG *v11; // r13
  FMTID v12; // xmm0

  v4 = 0;
  v9 = 0;
  v10 = 0;
  if ( a2 )
  {
    v11 = a3;
    do
    {
      if ( *((_DWORD *)this + 3) >= *((_DWORD *)this + 4) )
        break;
      memset_0(&a3[(unsigned __int64)v10], 0, sizeof(struct tagSTATPROPSETSTG));
      ++v9;
      ++v10;
      v12 = *(FMTID *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)(*((_DWORD *)this + 3))++);
      v11->fmtid = v12;
      ++v11;
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v4) = v9 != a2;
  return v4;
}
