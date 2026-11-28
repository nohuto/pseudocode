/*
 * XREFs of ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x6993C213
 * Callers:
 *     ?_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z @ 0x699140C0 (-_CreateFileSysBindCtx@@YGJPAUIBindCtx@@PBU_WIN32_FIND_DATAW@@PAPAU1@@Z.c)
 *     ?ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69939F48 (-ParseFileName@FileSystemInterruptSource@@AAEJPBGPAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __fastcall CreateFileSystemBindData(int a1, _DWORD *a2)
{
  int v2; // edi
  _DWORD **v3; // ebx
  size_t v5; // [esp-4h] [ebp-18h]

  v2 = -2147024882;
  *a2 = 0;
  v3 = (_DWORD **)operator new(0x270u, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    LODWORD(v5) = 592;
    *v3 = &CFileSysBindData::`vftable';
    v3[1] = (_DWORD *)1;
    memset(v3 + 8, 0, v5);
    v3[2] = 0;
    v3[3] = 0;
    v3[4] = (_DWORD *)-66422810;
    v3[5] = (_DWORD *)dword_69846908[1];
    v3[6] = (_DWORD *)dword_69846908[2];
    v3[7] = (_DWORD *)dword_69846908[3];
    v2 = -2147024882;
  }
  else
  {
    v3 = 0;
  }
  if ( v3 )
  {
    v2 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
           **v3,
           v3,
           &_GUID_01e18d10_4d8b_11d2_855d_006008059367,
           a2);
    ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  }
  return v2;
}
