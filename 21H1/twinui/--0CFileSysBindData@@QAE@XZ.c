/*
 * XREFs of ??0CFileSysBindData@@QAE@XZ @ 0x102839F4
 * Callers:
 *     ?CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z @ 0x1028484C (-CreateFileSystemBindData@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

CFileSysBindData *__thiscall CFileSysBindData::CFileSysBindData(CFileSysBindData *this)
{
  CFileSysBindData *result; // eax
  size_t v3; // [esp-4h] [ebp-10h]

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  LODWORD(v3) = 592;
  *(_DWORD *)this = &CFileSysBindData::`vftable';
  *((_DWORD *)this + 1) = 1;
  memset((char *)this + 32, 0, v3);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 4) = -66422810;
  *((_DWORD *)this + 5) = dword_10084544[1];
  *((_DWORD *)this + 6) = dword_10084544[2];
  *((_DWORD *)this + 7) = dword_10084544[3];
  return result;
}
