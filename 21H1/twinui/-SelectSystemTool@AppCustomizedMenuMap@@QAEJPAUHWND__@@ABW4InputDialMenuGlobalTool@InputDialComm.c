/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QAEJPAUHWND__@@ABW4InputDialMenuGlobalTool@InputDialCommon@@PA_N@Z @ 0x1029BC30
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z @ 0x102A23FB (-SelectSystemMenuItem@InputDialMenuStateModel@@QAEJPAUHWND__@@IPA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@ABQAUHWND__@@@Z @ 0x102933D1 (-find@-$_Tree@V-$_Tmap_traits@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@s.c)
 *     ??0InputDialMenuItem@@QAE@ABU0@@Z @ 0x10297DFE (--0InputDialMenuItem@@QAE@ABU0@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z @ 0x1029A464 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QAEJPAUHWND__@@@Z.c)
 *     ?GetTools@MenuSection@@QAEJPAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1029ADCD (-GetTools@MenuSection@@QAEJPAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ @ 0x1029F40A (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXXZ.c)
 */

void *__thiscall AppCustomizedMenuMap::SelectSystemTool(AppCustomizedMenuMap *this, HWND a2, void **a3, bool *a4)
{
  int *v4; // edi
  void *v5; // eax
  void *v6; // esi
  void **v8; // esi
  void **v9; // ebx
  void **v10; // edi
  bool v11; // bl
  bool v12; // zf
  bool v13; // al
  int *v14; // eax
  int *v15; // edi
  int v16; // eax
  int *v17; // ebx
  int *v18; // ecx
  int v19; // esi
  int v20; // esi
  unsigned int v21; // [esp+0h] [ebp-B8h]
  const char *v22; // [esp+4h] [ebp-B4h]
  int v23; // [esp+8h] [ebp-B0h]
  void *v24[30]; // [esp+10h] [ebp-A8h] BYREF
  int v25; // [esp+88h] [ebp-30h]
  int v26; // [esp+8Ch] [ebp-2Ch]
  int v27; // [esp+90h] [ebp-28h]
  struct InputDialMenuItem *v28; // [esp+94h] [ebp-24h] BYREF
  struct InputDialMenuItem *v29; // [esp+98h] [ebp-20h]
  int v30; // [esp+9Ch] [ebp-1Ch]
  int v31; // [esp+A0h] [ebp-18h] BYREF
  int *v32; // [esp+A4h] [ebp-14h]
  struct InputDialMenuItem *v33; // [esp+A8h] [ebp-10h]
  int v34; // [esp+B4h] [ebp-4h]
  int retaddr; // [esp+BCh] [ebp+4h]

  v4 = (int *)this;
  v32 = (int *)this;
  v5 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v6 = v5;
  if ( (int)v5 >= 0 )
  {
    *a4 = 0;
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      v4,
      &v31,
      &a2);
    if ( v31 != *v4 )
    {
      v28 = 0;
      v29 = 0;
      v30 = 0;
      v34 = 0;
      MenuSection::GetTools(**(const struct InputDialMenuItem ****)(v31 + 20), &v28);
      v8 = (void **)v29;
      if ( (v29 - v28) / 120 )
      {
        v9 = (void **)v28;
        v33 = v28;
        if ( v28 == v29 )
          goto LABEL_11;
        v10 = a3;
        do
        {
          InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v24, v9);
          v11 = v24[0] == *v10;
          InputDialMenuItem::~InputDialMenuItem(v24);
          v12 = !v11;
          v9 = (void **)v33;
          if ( !v12 )
            break;
          v9 = (void **)((char *)v33 + 120);
          v33 = (struct InputDialMenuItem *)v9;
        }
        while ( v9 != v8 );
        v4 = v32;
        if ( v9 == v8 )
LABEL_11:
          v13 = 0;
        else
          v13 = 1;
        *a4 = v13;
        if ( v13 )
        {
          v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v4, (unsigned int *)&a2);
          v25 = v14[3];
          v26 = v14[4];
          v27 = v14[5];
          v15 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v32, (unsigned int *)&a2) + 6;
          v16 = ((char *)v9 - (char *)v28) / 120;
          v17 = v32;
          v18 = v32;
          *v15++ = v25;
          *v15 = v26;
          v15[1] = v27;
          v19 = v16;
          std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v18, (unsigned int *)&a2)[3] = v16;
          std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v17, (unsigned int *)&a2)[4] = 0;
          v20 = *(_DWORD *)(120 * v19 + *(_DWORD *)(**(_DWORD **)(v31 + 20) + 4));
          std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[](v17, (unsigned int *)&a2)[5] = v20;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((InputDialAppToolsInfo *)&v28);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      995,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v5,
      v21,
      v22,
      v23);
    return v6;
  }
}
