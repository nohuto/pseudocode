/*
 * XREFs of IsShortName_U @ 0x180024ADC
 * Callers:
 *     FindLFNorSFN_U @ 0x180024980 (FindLFNorSFN_U.c)
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B7000 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall IsShortName_U(_WORD *a1, int a2)
{
  unsigned __int16 v3; // r9
  int v4; // r15d
  int v5; // esi
  int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // rdi
  int i; // ebx
  unsigned __int64 v10; // r14
  __int64 v11; // rdx
  int v12; // r8d
  int v13; // eax
  int v15; // [rsp+20h] [rbp-E0h] BYREF
  char *v16; // [rsp+28h] [rbp-D8h]
  _WORD v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v18; // [rsp+38h] [rbp-C8h]
  char v19; // [rsp+40h] [rbp-C0h] BYREF

  if ( a2 > 12 )
    return 0LL;
  if ( !a2 )
    return 1LL;
  if ( *a1 == 46 )
    return a2 == 1 || a2 == 2 && a1[1] == 46;
  v18 = a1;
  v15 = 17039360;
  v17[1] = 2 * a2;
  v17[0] = 2 * a2;
  v16 = &v19;
  if ( (int)((__int64 (__fastcall *)(int *, _WORD *, _QWORD))pfnUnicodeStringToEightBitString)(&v15, v17, 0LL) >= 0 )
  {
    v3 = v15;
    v4 = 0;
    v5 = 0;
    v6 = (unsigned __int16)v15;
    if ( (_WORD)v15 )
    {
      v7 = gpACPHashN;
      v8 = 0LL;
      for ( i = a2 - 1; ; --i )
      {
        v10 = (unsigned __int8)v16[v8];
        if ( gAnsiCodePage == 65001 )
          goto LABEL_12;
        if ( !v7 )
          break;
        v11 = *(_QWORD *)(v7 + 48);
        if ( v11 )
          v12 = *(unsigned __int16 *)(v11 + 2 * v10);
        else
          v12 = 0;
        if ( !v12 )
          goto LABEL_12;
        if ( !v4 && v8 >= 7 || v5 == v6 - 1 )
          return 0LL;
        ++v5;
        --i;
        ++v8;
LABEL_16:
        ++v5;
        v6 = v3;
        ++v8;
        if ( v5 >= v3 )
          return 1LL;
      }
      SetLastError_0(2u);
      v3 = v15;
      v7 = gpACPHashN;
LABEL_12:
      if ( (unsigned __int8)v10 > 0x7Fu )
        return 0LL;
      v13 = IllegalMask[v10 >> 5];
      if ( _bittest(&v13, v10 & 0x1F) )
        return 0LL;
      if ( (_BYTE)v10 == 46 )
      {
        if ( v4 || i > 3 )
          return 0LL;
        v4 = 1;
      }
      if ( v8 >= 8 && !v4 )
        return 0LL;
      goto LABEL_16;
    }
    return 1LL;
  }
  return 0LL;
}
