/*
 * XREFs of ?Next@CEnumSetStg@@UAGJKPAUtagSTATPROPSETSTG@@PAK@Z @ 0x69BAB3F0
 * Callers:
 *     <none>
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __userpurge CEnumSetStg::Next@<eax>(
        int a1@<edi>,
        CEnumSetStg *this,
        unsigned int a3,
        struct tagSTATPROPSETSTG *a4,
        unsigned int *a5)
{
  unsigned int v5; // ecx
  CEnumSetStg *v6; // edx
  int v7; // esi
  struct tagSTATPROPSETSTG *v8; // edi
  size_t v10; // [esp-24h] [ebp-30h]
  unsigned int v11; // [esp-18h] [ebp-24h]
  unsigned int v12; // [esp-14h] [ebp-20h]
  __int64 v13; // [esp-10h] [ebp-1Ch]
  unsigned int v14; // [esp-8h] [ebp-14h]
  int v15; // [esp-4h] [ebp-10h]

  v5 = 0;
  v14 = 0;
  HIDWORD(v10) = a1;
  v15 = 0;
  if ( a3 )
  {
    v6 = this;
    do
    {
      if ( *((_DWORD *)v6 + 2) >= *((_DWORD *)v6 + 3) )
        break;
      LODWORD(v10) = 64;
      memset(a4, 0, v10);
      v6 = this;
      v7 = *((_DWORD *)v6 + 4) + 16 * *((_DWORD *)v6 + 2);
      v5 = ++v15;
      v11 = *(_DWORD *)v7;
      v7 += 4;
      v12 = *(_DWORD *)v7;
      v13 = *(_QWORD *)(v7 + 4);
      ++*((_DWORD *)this + 2);
      v8 = a4++;
      v8->fmtid.Data1 = v11;
      v8 = (struct tagSTATPROPSETSTG *)((char *)v8 + 4);
      v8->fmtid.Data1 = v12;
      *(_QWORD *)&v8->fmtid.Data2 = v13;
      ++v14;
    }
    while ( v14 < a3 );
  }
  if ( a5 )
    *a5 = v5;
  return v5 != a3;
}
