/*
 * XREFs of sub_1800456C0 @ 0x1800456C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800456C0(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v3; // edx
  int v5; // r8d
  __int64 *v6; // rax

  v3 = a3[2];
  v5 = a3[3];
  v6 = 0LL;
  do
  {
    if ( v6 )
    {
      v6 = (__int64 *)*v6;
    }
    else
    {
      if ( *((_QWORD *)a3 + 2) == -72LL )
        goto LABEL_8;
      v6 = *(__int64 **)(*((_QWORD *)a3 + 2) + 72LL);
    }
    if ( !v6 )
      goto LABEL_8;
  }
  while ( *((_DWORD *)v6 + 22) != v5 || *((_DWORD *)v6 + 24) != v3 );
  --*((_DWORD *)v6 + 27);
LABEL_8:
  SHCORE_187(*(_QWORD *)a3, (unsigned int)a3[2]);
  return sub_18011498C(a3);
}
