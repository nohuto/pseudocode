/*
 * XREFs of ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1800FAAE4
 * Callers:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800FA7F4 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x1800FAA00 (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x1800FAB2C (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_TTFGetSfntFragment(CTTFProps *this, unsigned int a2, unsigned int a3)
{
  __int64 v4; // r10
  unsigned int v5; // ecx
  signed int v6; // eax
  unsigned __int64 v7; // r8
  unsigned int v9; // r9d

  v4 = 0LL;
  v5 = a2;
  if ( *((_DWORD *)this + 9) && a2 < *((_DWORD *)this + 11) )
  {
    v5 = -1;
    v9 = a2 + *((_DWORD *)this + 12);
    if ( v9 >= a2 )
      v5 = a2 + *((_DWORD *)this + 12);
    v6 = v9 < a2 ? 0x80070216 : 0;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v7 = v5 + (unsigned __int64)a3;
    if ( v7 >= v5
      && v7 <= *((unsigned int *)this + 8)
      && *((_QWORD *)this + 3) + (unsigned __int64)v5 >= *((_QWORD *)this + 3) )
    {
      return *((_QWORD *)this + 3) + v5;
    }
  }
  return v4;
}
