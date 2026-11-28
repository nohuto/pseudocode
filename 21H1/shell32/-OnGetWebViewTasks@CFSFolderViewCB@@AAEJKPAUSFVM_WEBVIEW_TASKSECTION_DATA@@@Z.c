/*
 * XREFs of ?OnGetWebViewTasks@CFSFolderViewCB@@AAEJKPAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C1F496
 * Callers:
 *     ?RealMessage@CFSFolderViewCB@@UAGJIIJ@Z @ 0x698CA900 (-RealMessage@CFSFolderViewCB@@UAGJIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     _LegacyEnumSpecialTasksByType@8 @ 0x698C6F20 (_LegacyEnumSpecialTasksByType@8.c)
 *     ?OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z @ 0x698CA9C5 (-OnGetFolderType@CFSFolderViewCB@@AAEJKPAU_GUID@@@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _EnumCommonTasks@8 @ 0x69AA0630 (_EnumCommonTasks@8.c)
 *     ?EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x69C60662 (-EnumCDBurnTasks@@YGJPAUHWND__@@PAUIUnknown@@PAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 */

int __userpurge CFSFolderViewCB::OnGetWebViewTasks@<eax>(
        CFSFolderViewCB *this@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        void **a4)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  int v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *); // ecx
  int *v7; // eax
  GUID **v8; // ebx
  int v9; // edi
  int v10; // esi
  int v11; // edi
  void **v12; // esi
  struct IUnknown *v14; // [esp+0h] [ebp-40h]
  const struct _GUID *v15; // [esp+0h] [ebp-40h]
  struct SFVM_WEBVIEW_TASKSECTION_DATA *v16; // [esp+4h] [ebp-3Ch]
  const struct _GUID *v17; // [esp+4h] [ebp-3Ch]
  unsigned int v18[4]; // [esp+10h] [ebp-30h] BYREF
  CFSFolderViewCB *v19; // [esp+20h] [ebp-20h]
  void **ppv; // [esp+24h] [ebp-1Ch]
  int v21; // [esp+28h] [ebp-18h]
  int v22; // [esp+2Ch] [ebp-14h]
  int v23; // [esp+30h] [ebp-10h]
  int v24; // [esp+34h] [ebp-Ch]
  unsigned int v25; // [esp+38h] [ebp-8h] BYREF
  int savedregs; // [esp+40h] [ebp+0h] BYREF

  v19 = this;
  ppv = a4;
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  if ( !*((_DWORD *)v19 + 11) )
    CFSFolderViewCB::OnGetFolderType(v19, a2, (int)&savedregs, (unsigned int)a4, 0);
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v19 + 10) + 48);
  v5 = v4(v4, *((_DWORD *)v19 + 10), &v25);
  if ( v5 >= 0 )
  {
    if ( v25 )
    {
      return EnumCDBurnTasks((HWND)ppv, v14, v16);
    }
    else
    {
      v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)v19 + 10) + 84);
      v7 = (int *)v6(v6, *((_DWORD *)v19 + 10), v18);
      v8 = &off_6981E170;
      v21 = *v7;
      v22 = v7[1];
      v23 = v7[2];
      v24 = v7[3];
      v9 = -1;
      v10 = 0;
      while ( !IsEqualGUID((const struct _GUID *)v14, (const struct _GUID *)v16) )
      {
        if ( IsEqualGUID(v15, v17) )
          v9 = v10;
        v8 += 3;
        ++v10;
        if ( (int)v8 >= (int)&stru_6981E1B8 )
        {
          v5 = v9 != -1 ? 1 : -2147024809;
          v10 = v9 != -1 ? v9 : 0;
          if ( v9 == -1 )
            return v5;
          break;
        }
      }
      v11 = 3 * v10;
      v12 = ppv;
      v5 = LegacyEnumSpecialTasksByType(dword_6981E174[v11], ppv);
      if ( v5 >= 0 )
      {
        v5 = EnumCommonTasks(*((struct IUnknown **)v19 + 5), v12 + 1);
        if ( v5 < 0 )
          SafeRelease<ICapabilities>((int *)v12);
      }
      v12[2] = (void *)dword_6981E178[v11];
    }
  }
  return v5;
}
