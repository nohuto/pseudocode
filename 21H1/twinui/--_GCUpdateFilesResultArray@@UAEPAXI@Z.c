/*
 * XREFs of ??_GCUpdateFilesResultArray@@UAEPAXI@Z @ 0x1032AEB0
 * Callers:
 *     ??_ECUpdateFilesResultArray@@W7AEPAXI@Z @ 0x1015FDA0 (--_ECUpdateFilesResultArray@@W7AEPAXI@Z.c)
 * Callees:
 *     ??1CUpdateFilesResultArray@@UAE@XZ @ 0x1032A685 (--1CUpdateFilesResultArray@@UAE@XZ.c)
 */

CUpdateFilesResultArray *__thiscall CUpdateFilesResultArray::`scalar deleting destructor'(
        CUpdateFilesResultArray *this,
        char a2)
{
  CUpdateFilesResultArray::~CUpdateFilesResultArray(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
