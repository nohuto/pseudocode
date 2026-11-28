/*
 * XREFs of ?Next@CMergedFldrEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B645E0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z @ 0x69B6705A (-_GetPidl@CMergedFolder@@AAEJPAHKPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CMergedFldrEnum::Next(CMergedFldrEnum *this, signed int a2, struct _ITEMID_CHILD **a3, unsigned int *a4)
{
  CMergedFldrEnum *v4; // edx
  signed int v5; // esi
  int *v6; // ebx
  int v7; // eax
  int Pidl; // edx
  bool v9; // zf
  int v11; // [esp+18h] [ebp-Ch]
  struct _ITEMID_CHILD *v12; // [esp+1Ch] [ebp-8h] BYREF

  v4 = this;
  v5 = 0;
  v12 = (CMergedFldrEnum *)((char *)this + 16);
  v11 = *((_DWORD *)this + 4);
  if ( !a2 || !a3 || !a4 && (unsigned int)a2 > 1 )
    return -2147024809;
  v6 = (int *)v12;
  *a3 = 0;
  v7 = *((_DWORD *)this + 4);
  do
  {
    if ( v7 - v11 >= a2 )
      break;
    Pidl = CMergedFolder::_GetPidl(*((CMergedFolder **)v4 + 2), v6, *((_DWORD *)v4 + 3), &v12);
    if ( !Pidl && v5 < a2 )
      a3[v5++] = v12;
    ++*v6;
    v9 = Pidl == 0;
    v7 = *v6;
    v4 = this;
  }
  while ( v9 );
  if ( a4 )
    *a4 = v5;
  return a2 != v5;
}
