/*
 * XREFs of _CISFBand_CreateInstance@12 @ 0x69CD0A90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0CISFBand@@IAE@XZ @ 0x69CCDBD3 (--0CISFBand@@IAE@XZ.c)
 */

int __stdcall CISFBand_CreateInstance(int a1, unsigned int a2, _DWORD *a3)
{
  CISFBand *v3; // edi
  int v4; // ebx
  HANDLE ProcessHeap; // eax
  CISFBand *v6; // eax
  SIZE_T v8; // [esp-4h] [ebp-Ch]

  LODWORD(v8) = 364;
  v3 = 0;
  v4 = -2147024882;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = (CISFBand *)HeapAlloc(ProcessHeap, 8u, v8);
  if ( v6 )
    v3 = CISFBand::CISFBand(v6);
  if ( v3 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CISFBand *, unsigned int, _DWORD *))v3)(**(_DWORD **)v3, v3, a2, a3);
    (*(void (__thiscall **)(_DWORD, CISFBand *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
