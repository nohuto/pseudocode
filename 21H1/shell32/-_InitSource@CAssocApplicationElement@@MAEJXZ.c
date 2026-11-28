/*
 * XREFs of ?_InitSource@CAssocApplicationElement@@MAEJXZ @ 0x69A70BB0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?MakeApplicationsKeyString@@YGXPBGPAGK@Z @ 0x69A72052 (-MakeApplicationsKeyString@@YGXPBGPAGK@Z.c)
 */

int __thiscall CAssocApplicationElement::_InitSource(LPCWSTR *this)
{
  LPWSTR FileNameW; // esi
  const unsigned __int16 *v3; // ecx
  int v4; // ebx
  bool v5; // al
  unsigned __int16 *v7; // [esp+0h] [ebp-218h]
  unsigned int v8; // [esp+4h] [ebp-214h]
  _BYTE v9[520]; // [esp+Ch] [ebp-20Ch] BYREF

  FileNameW = PathFindFileNameW(this[6]);
  MakeApplicationsKeyString(v3, v7, v8);
  v4 = QuerySourceCreateFromKey(this[7], v9, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, this + 3);
  v5 = FileNameW != this[6];
  *((_BYTE *)this + 164) = v5;
  if ( v4 < 0 && v5 && PathFileExistsW(this[6]) )
    return 1;
  return v4;
}
