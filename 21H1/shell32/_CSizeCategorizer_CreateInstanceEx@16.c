/*
 * XREFs of _CSizeCategorizer_CreateInstanceEx@16 @ 0x69A8521B
 * Callers:
 *     _CDriveSizeCategorizer_CreateInstance@12 @ 0x69A84F40 (_CDriveSizeCategorizer_CreateInstance@12.c)
 *     _CSizeCategorizer_CreateInstance@12 @ 0x69A85200 (_CSizeCategorizer_CreateInstance@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSizeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@H@Z @ 0x69A7FFB6 (--0CSizeCategorizer@@QAE@ABU_GUID@@ABU_tagpropertykey@@H@Z.c)
 */

int __fastcall CSizeCategorizer_CreateInstanceEx(const struct _tagpropertykey *a1, int a2, unsigned int a3, _DWORD *a4)
{
  CSizeCategorizer *v4; // edi
  int v6; // ebx
  CSizeCategorizer *v7; // eax

  v4 = 0;
  *a4 = 0;
  v6 = -2147024882;
  v7 = (CSizeCategorizer *)operator new(0x74u);
  if ( v7 )
    v4 = CSizeCategorizer::CSizeCategorizer(v7, (const struct _GUID *)&std::nothrow, a1, a2);
  if ( v4 )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, CSizeCategorizer *, unsigned int, _DWORD *))v4)(**(_DWORD **)v4, v4, a3, a4);
    (*(void (__thiscall **)(_DWORD, CSizeCategorizer *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v6;
}
