/*
 * XREFs of ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x1028484C
 * Callers:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x10288D6D (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CFileSysBindData@@QAE@XZ @ 0x102839F4 (--0CFileSysBindData@@QAE@XZ.c)
 */

int __fastcall CreateFileSystemBindData(int a1, _DWORD *a2)
{
  CFileSysBindData *v3; // edi
  int v4; // ebx
  CFileSysBindData *v5; // eax

  v3 = 0;
  v4 = -2147024882;
  *a2 = 0;
  v5 = (CFileSysBindData *)operator new(0x270u);
  if ( v5 )
    v3 = CFileSysBindData::CFileSysBindData(v5);
  if ( v3 )
  {
    v4 = (**(int (__thiscall ***)(_DWORD, CFileSysBindData *, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_01e18d10_4d8b_11d2_855d_006008059367,
           a2);
    (*(void (__thiscall **)(_DWORD, CFileSysBindData *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
