/*
 * XREFs of ICIX2SEI @ 0x18028A63C
 * Callers:
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803D1C40 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     TBCContainsObject @ 0x180071B78 (TBCContainsObject.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall ICIX2SEI(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  HMONITOR v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rcx

  v4 = -2147024809;
  if ( *(_DWORD *)a1 == 104 && *(_DWORD *)a2 == 112 )
  {
    v4 = 0;
    memset_0((void *)(a2 + 4), 0, 0x6CuLL);
    *(_DWORD *)a2 = 112;
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4) & 0x5492AFE0;
    if ( (unsigned int)TBCContainsObject(v5) )
      *(_DWORD *)(a2 + 4) |= 0x100u;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
    *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 44);
    if ( (*(_DWORD *)(a1 + 4) & 0x20000000) != 0 )
    {
      v6 = MonitorFromPoint(*(POINT *)(a1 + 96), 2u);
      *(_DWORD *)(a2 + 4) |= 0x200000u;
      *(_QWORD *)(a2 + 96) = v6;
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 80);
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 >= 0x10000 )
      *(_QWORD *)(a2 + 16) = v7;
    if ( (*(_DWORD *)(a1 + 4) & 0x10000) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 88);
      *(_DWORD *)(a2 + 4) |= 0x10000u;
      *(_QWORD *)(a2 + 72) = v8;
    }
  }
  return v4;
}
