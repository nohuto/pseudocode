/*
 * XREFs of ?ViewEqualsViewSettings_SortColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2A97
 * Callers:
 *     ?ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE1609 (-ChangesMatchPrimaryKey@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __fastcall ViewEqualsViewSettings_SortColumns(int a1, int a2)
{
  BOOL v3; // edi
  int v4; // eax
  _BYTE *v5; // ebx
  signed int v6; // ecx
  char *v7; // edx
  _DWORD *v8; // esi
  char *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-28h]
  void **v13; // [esp+4h] [ebp-24h]
  void **v14; // [esp+4h] [ebp-24h]
  char *v16; // [esp+Ch] [ebp-1Ch]
  LPVOID v17; // [esp+10h] [ebp-18h] BYREF
  void *v18; // [esp+14h] [ebp-14h] BYREF
  LPVOID pv; // [esp+18h] [ebp-10h] BYREF
  int v20; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v21; // [esp+20h] [ebp-8h] BYREF

  v3 = 1;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 104))(
         *(_DWORD *)(*(_DWORD *)a1 + 104),
         a1,
         &v21) >= 0 )
  {
    if ( v21 )
    {
      v17 = 0;
      if ( ULongLongToULong(24LL * v21, (unsigned int *)&v18) >= 0
        && CTCoAllocPolicy::Alloc((IMalloc *)1, 24, __PAIR64__(&v17, (unsigned int)v18), v11, v13) >= 0 )
      {
        pv = 0;
        if ( ULongLongToULong(24LL * v21, (unsigned int *)&v18) >= 0
          && CTCoAllocPolicy::Alloc((IMalloc *)1, 24, __PAIR64__(&pv, (unsigned int)v18), v12, v14) >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, int, LPVOID, unsigned int))(*(_DWORD *)a1 + 112))(
                 *(_DWORD *)(*(_DWORD *)a1 + 112),
                 a1,
                 v17,
                 v21);
          v5 = pv;
          if ( v4 >= 0
            && (*(int (__thiscall **)(_DWORD, int, LPVOID, unsigned int, int *))(*(_DWORD *)a2 + 32))(
                 *(_DWORD *)(*(_DWORD *)a2 + 32),
                 a2,
                 pv,
                 v21,
                 &v20) >= 0 )
          {
            v6 = v21;
            v3 = 0;
            if ( v20 == v21 )
            {
              v7 = 0;
              v3 = 1;
              pv = (LPVOID)(v5 - (_BYTE *)v17);
              v16 = 0;
              v8 = (char *)v17 + 20;
              v18 = v5;
              v9 = v5;
              do
              {
                if ( (int)v7 >= v6 )
                  break;
                v3 = operator==(v8 - 5, v9) && *v8 == *(_DWORD *)((char *)v8 + (_DWORD)pv);
                v8 += 6;
                v7 = v16 + 1;
                v6 = v21;
                v9 = (char *)v18 + 24;
                ++v16;
                v18 = (char *)v18 + 24;
              }
              while ( v3 );
            }
          }
          CoTaskMemFree(v5);
        }
        CoTaskMemFree(v17);
      }
    }
  }
  return v3;
}
