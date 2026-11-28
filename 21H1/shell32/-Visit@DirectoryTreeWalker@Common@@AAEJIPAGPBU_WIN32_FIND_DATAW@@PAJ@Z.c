/*
 * XREFs of ?Visit@DirectoryTreeWalker@Common@@AAEJIPAGPBU_WIN32_FIND_DATAW@@PAJ@Z @ 0x69CEA324
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z @ 0x69CEA3EC (-Walk@DirectoryTreeWalker@Common@@QAEJPBGI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x69CE9D5F (_anonymous_namespace_--TemporarilyAppendFileNameToPath--Append.c)
 *     ?IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z @ 0x69CEA0E8 (-IsDirAndShouldBeWalked@DirectoryTreeWalker@Common@@ABE_NABU_WIN32_FIND_DATAW@@@Z.c)
 */

int __thiscall Common::DirectoryTreeWalker::Visit(
        Common::DirectoryTreeWalker *this,
        unsigned int a2,
        unsigned __int16 *a3,
        struct _WIN32_FIND_DATAW *a4,
        int *a5)
{
  unsigned int v5; // edx
  unsigned __int16 *v6; // eax
  unsigned int v7; // esi
  bool v8; // zf
  unsigned int v9; // edi
  unsigned int v10; // ebx
  int result; // eax
  unsigned __int16 *v12; // ecx
  int v13; // ecx
  unsigned int v14; // [esp+Ch] [ebp-14h] BYREF
  unsigned int v15; // [esp+10h] [ebp-10h]
  unsigned __int16 *v16; // [esp+14h] [ebp-Ch]
  unsigned int v17; // [esp+18h] [ebp-8h]
  Common::DirectoryTreeWalker *v18; // [esp+1Ch] [ebp-4h]

  v5 = a2;
  v6 = a3;
  v7 = 0;
  v18 = this;
  v8 = (*((_BYTE *)this + 16) & 0x40) == 0;
  v9 = a2;
  v10 = a2;
  v14 = a2;
  v15 = a2;
  v16 = a3;
  v17 = 0;
  if ( !v8 )
  {
    if ( Common::DirectoryTreeWalker::IsDirAndShouldBeWalked(this, a4) )
    {
      v6 = a3;
      v5 = a2;
    }
    else
    {
      result = anonymous_namespace_::TemporarilyAppendFileNameToPath::Append(&v14, a4->cFileName);
      v10 = v15;
      v9 = v14;
      if ( result )
      {
        v12 = v16;
        goto LABEL_17;
      }
      v6 = v16;
      v7 = v17;
      v5 = a2;
      a3 = v16;
    }
    this = v18;
  }
  if ( (*((_BYTE *)this + 16) & 0x10) != 0 )
  {
    v7 = *((_DWORD *)this + 3) + 1;
    if ( v7 >= v9 )
      v7 = v9;
  }
  if ( (*((_BYTE *)this + 16) & 0x20) != 0 )
  {
    v7 = v5 + 1;
    if ( v5 + 1 >= v9 )
      v7 = v9;
  }
  v13 = (*((int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, struct _WIN32_FIND_DATAW *))this + 5))(
          *((_DWORD *)this + 5),
          *((_DWORD *)this + 6),
          &v6[v7],
          a4);
  result = 1223;
  if ( v13 != 1223 )
  {
    *a5 = v13;
    result = 0;
  }
  v12 = a3;
LABEL_17:
  if ( v9 > v10 )
    v12[v10] = 0;
  return result;
}
