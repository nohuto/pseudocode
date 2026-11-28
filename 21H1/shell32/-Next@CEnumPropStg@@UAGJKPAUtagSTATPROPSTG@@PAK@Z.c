/*
 * XREFs of ?Next@CEnumPropStg@@UAGJKPAUtagSTATPROPSTG@@PAK@Z @ 0x69BAB380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CEnumPropStg::Next(CEnumPropStg *this, unsigned int a2, struct tagSTATPROPSTG *a3, unsigned int *a4)
{
  unsigned int v4; // esi
  PROPID *p_propid; // ecx
  int v6; // ecx
  PROPID v7; // edx
  PROPID *v9; // [esp+4h] [ebp-8h]
  unsigned int v10; // [esp+8h] [ebp-4h]

  v4 = 0;
  v10 = 0;
  if ( a2 )
  {
    p_propid = &a3->propid;
    v9 = &a3->propid;
    do
    {
      if ( *((_DWORD *)this + 6) >= *((_DWORD *)this + 7) )
        break;
      *(p_propid - 1) = 0;
      *((_WORD *)p_propid + 2) = 0;
      ++v4;
      v6 = *((_DWORD *)this + 6);
      v7 = *(_DWORD *)(*((_DWORD *)this + 8) + 4 * v6);
      *((_DWORD *)this + 6) = v6 + 1;
      *v9 = v7;
      p_propid = v9 + 3;
      v9 += 3;
      ++v10;
    }
    while ( v10 < a2 );
  }
  if ( a4 )
    *a4 = v4;
  return v4 != a2;
}
