/*
 * XREFs of ipp_get_pentium_ident @ 0x1802DA188
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ipp_get_pentium_ident(_DWORD *a1)
{
  int v7; // eax
  BOOL v13; // ecx
  unsigned int v29; // eax
  __int64 result; // rax

  _RAX = 1LL;
  __asm { cpuid }
  a1[1] = _RAX & 0xF;
  a1[2] = (_RAX >> 4) & 0xF;
  *a1 = (_RAX >> 8) & 0xF;
  a1[3] = (_RAX >> 11) & 3;
  a1[19] = (_RAX >> 16) & 0xF;
  a1[18] = (unsigned __int8)(_RAX >> 20);
  a1[4] = _RDX;
  a1[12] = (_RCX & 1) != 0;
  a1[14] = (_RCX & 0x200) != 0;
  a1[16] = (_RCX & 0x80000) != 0;
  a1[17] = (_RCX & 0x100000) != 0;
  a1[20] = (_RCX & 0x400000) != 0;
  a1[21] = (_RCX & 0x10000000) != 0;
  a1[22] = (_RCX & 0x8000000) != 0;
  a1[7] = (_RDX & 0x800000) != 0;
  a1[9] = (_RDX & 0x2000000) != 0;
  a1[10] = (_RDX & 0x4000000) != 0;
  v7 = 0;
  if ( (_RDX & 0x10000000) == 0 )
    BYTE2(_RBX) = 0;
  LOBYTE(v7) = BYTE2(_RBX) > 1u;
  a1[11] = v7;
  _RAX = 0x80000000LL;
  __asm { cpuid }
  v13 = 0;
  if ( (unsigned int)_RAX >= 0x80000001 )
  {
    _RAX = 2147483649LL;
    __asm { cpuid }
    v13 = (_RDX & 0x20000000) != 0;
  }
  a1[13] = v13;
  _RAX = 0LL;
  __asm { cpuid }
  if ( (int)_RAX < 4 )
  {
    v29 = 1;
  }
  else
  {
    _RAX = 4LL;
    __asm { cpuid }
    v29 = ((unsigned int)_RAX >> 26) + 1;
  }
  a1[15] = v29;
  _RAX = 2LL;
  __asm { cpuid }
  a1[5] = result;
  a1[6] = _RDX;
  return result;
}
