/*
 * XREFs of ?QueryGetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@@Z @ 0x69A78C30
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CIDLDataObj::QueryGetData(CIDLDataObj *this, struct tagFORMATETC *a2)
{
  unsigned int v2; // esi
  _DWORD *v3; // ecx
  int v4; // ecx
  int result; // eax

  v2 = 0;
  v3 = (_DWORD *)((char *)this + 56);
  do
  {
    if ( *((_WORD *)v3 - 8) == a2->cfFormat && (*v3 & a2->tymed) != 0 && *(v3 - 2) == a2->dwAspect )
      return 0;
    ++v2;
    v3 += 5;
  }
  while ( v2 < 0x24 );
  v4 = *((_DWORD *)this + 6);
  result = 1;
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, struct tagFORMATETC *))(*(_DWORD *)v4 + 20))(
             *(_DWORD *)(*(_DWORD *)v4 + 20),
             v4,
             a2);
  return result;
}
