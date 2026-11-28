/*
 * XREFs of ?ToggleItem@CRegTreeOptions@@UAGJPAU_TREEITEM@@@Z @ 0x69B9C690
 * Callers:
 *     ?_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z @ 0x69B9DB0A (-_WalkTreeRecursive@CRegTreeOptions@@IAEHPAU_TREEITEM@@W4tagWALK_TREE_CMD@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendStatus@@YGHPAGIH@Z @ 0x69B9A5F8 (-AppendStatus@@YGHPAGIH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z @ 0x69B9CBBB (-_GetCheckStatus@CRegTreeOptions@@IAEJPAXPAHH@Z.c)
 *     ?_LoadUSRegUIString@@YGJPAXPBGPAGI@Z @ 0x69B9D328 (-_LoadUSRegUIString@@YGJPAXPBGPAGI@Z.c)
 */

int __stdcall CRegTreeOptions::ToggleItem(HWND *this, struct _TREEITEM *a2)
{
  void *v2; // ebx
  int v3; // esi
  int v5; // eax
  int v6; // ebx
  int i; // eax
  int v8; // esi
  BOOL v9; // eax
  HWND v10; // [esp-10h] [ebp-890h]
  __int128 v11; // [esp-8h] [ebp-888h]
  WPARAM v12; // [esp-8h] [ebp-888h]
  WPARAM v13; // [esp-8h] [ebp-888h]
  WPARAM v14; // [esp-8h] [ebp-888h]
  WPARAM v15; // [esp-8h] [ebp-888h]
  WPARAM v16; // [esp-8h] [ebp-888h]
  WPARAM v17; // [esp-8h] [ebp-888h]
  unsigned __int16 *v18; // [esp+0h] [ebp-880h]
  LPARAM v19; // [esp+0h] [ebp-880h]
  LPARAM v20; // [esp+0h] [ebp-880h]
  LPARAM v21; // [esp+0h] [ebp-880h]
  unsigned int v22; // [esp+4h] [ebp-87Ch]
  int v23; // [esp+Ch] [ebp-874h] BYREF
  void **v24; // [esp+10h] [ebp-870h]
  int v25; // [esp+14h] [ebp-86Ch] BYREF
  struct _TREEITEM *v26; // [esp+18h] [ebp-868h]
  WCHAR *v27; // [esp+24h] [ebp-85Ch]
  int v28; // [esp+28h] [ebp-858h]
  int v29; // [esp+2Ch] [ebp-854h]
  int v30; // [esp+30h] [ebp-850h]
  void **v31; // [esp+38h] [ebp-848h]
  _DWORD v32[6]; // [esp+3Ch] [ebp-844h] BYREF
  int v33; // [esp+54h] [ebp-82Ch]
  int v34; // [esp+58h] [ebp-828h]
  int pvParam; // [esp+64h] [ebp-81Ch] BYREF
  WCHAR v36[260]; // [esp+68h] [ebp-818h] BYREF
  WCHAR v37[260]; // [esp+270h] [ebp-610h] BYREF
  WCHAR cText[514]; // [esp+478h] [ebp-408h] BYREF

  DWORD1(v11) = 520;
  memset(v36, 0, *(size_t *)((char *)&v11 + 4));
  v26 = a2;
  v25 = 55;
  v27 = v36;
  v28 = 260;
  if ( a2 )
  {
    DWORD1(v11) = &v25;
    LODWORD(v11) = 0;
    if ( (unsigned int)SendMessageW(this[4], 0x113Eu, v11, *((LPARAM *)&v11 + 1)) )
    {
      pvParam = 0;
      SystemParametersInfoA(0x46u, 0, &pvParam, 0);
      v24 = v31;
      v2 = *v31;
      if ( _LoadUSRegUIString(cText, 0x200u, v18, v22) >= 0 )
      {
        v3 = !v29 || v29 == 2;
        if ( !CRegTreeOptions::_GetCheckStatus((CRegTreeOptions *)this, v2, &v23, 1)
          && v23 == v3
          && _ShellMessageBoxW(g_hinst, this[4], cText, (LPCWSTR)0x233D, 0x134u) != 6 )
        {
          return 1;
        }
      }
      v5 = v29;
      v6 = pvParam;
      if ( v29 == 1 )
      {
        v5 = 0;
        v30 = 0;
        v29 = 0;
      }
      else if ( v29 )
      {
        if ( v29 == 2 || v29 == 3 )
        {
          HIDWORD(v12) = v26;
          LODWORD(v12) = 3;
          HIDWORD(v13) = SendMessageW(this[4], 0x110Au, v12, v19);
          LODWORD(v13) = 4;
          for ( i = SendMessageW(this[4], 0x110Au, v13, v20); ; i = SendMessageW(this[4], 0x110Au, v16, v21) )
          {
            v8 = i;
            if ( !i )
              break;
            v32[0] = 51;
            v32[4] = v37;
            HIDWORD(v14) = v32;
            LODWORD(v14) = 0;
            v10 = this[4];
            v32[1] = i;
            v32[5] = 260;
            if ( (unsigned int)SendMessageW(v10, 0x113Eu, v14, v19) && v33 == 2 )
            {
              v33 = 3;
              v34 = 3;
              if ( v6 )
                AppendStatus(0x104u, v37, (unsigned int)this, 0, v21, SHIDWORD(v21));
              HIDWORD(v15) = v32;
              LODWORD(v15) = 0;
              SendMessageW(this[4], 0x113Fu, v15, v21);
            }
            HIDWORD(v16) = v8;
            LODWORD(v16) = 1;
          }
          v5 = 2;
          v29 = 2;
          v30 = 2;
        }
        if ( v5 > 4 )
          return 0;
      }
      else
      {
        v5 = 1;
        v30 = 1;
        v29 = 1;
      }
      if ( v6 )
      {
        v9 = !v5 || v5 == 2;
        AppendStatus(0x104u, v36, (unsigned int)this, (unsigned __int16 *)v9, v19, SHIDWORD(v19));
      }
      HIDWORD(v17) = &v25;
      LODWORD(v17) = 0;
      SendMessageW(this[4], 0x113Fu, v17, v19);
      v24[2] = (void *)1;
    }
  }
  return 0;
}
