/*
 * XREFs of ??$_Insert_nohint@AAU?$pair@QAUHWND__@@_K@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAE?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@std@@_N@1@_NAAU?$pair@QAUHWND__@@_K@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@@Z @ 0x1028D005
 * Callers:
 *     ??$_Insert_hint@AAU?$pair@QAUHWND__@@_K@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@1@AAU?$pair@QAUHWND__@@_K@1@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@@Z @ 0x1028CEF9 (--$_Insert_hint@AAU-$pair@QAUHWND__@@_K@std@@PAU-$_Tree_node@U-$pair@QAUHWND__@@_K@std@@PAX@2@@-.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x101B7902 (--F-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QAUHWND__@@V-$vec.c)
 *     ??$_Insert_at@AAU?$pair@QAUHWND__@@_K@std@@PAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@2@@?$_Tree@V?$_Tmap_traits@PAUHWND__@@_KU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@_K@std@@@3@$0A@@std@@@std@@IAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QAUHWND__@@_K@std@@@std@@@std@@@1@_NPAU?$_Tree_node@U?$pair@QAUHWND__@@_K@std@@PAX@1@AAU?$pair@QAUHWND__@@_K@1@1@Z @ 0x1028CDD9 (--$_Insert_at@AAU-$pair@QAUHWND__@@_K@std@@PAU-$_Tree_node@U-$pair@QAUHWND__@@_K@std@@PAX@2@@-$_.c)
 */

int __thiscall std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_nohint<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
        int **this,
        int a2,
        int a3,
        int **a4,
        _DWORD *a5)
{
  int **v5; // ebx
  int *v6; // edx
  int *v7; // edi
  int v8; // eax
  unsigned int v9; // esi
  bool v10; // zf
  int *v11; // esi
  int *v12; // eax
  int v13; // ecx
  int result; // eax
  int *v15; // [esp+10h] [ebp-18h] BYREF
  _DWORD v16[5]; // [esp+14h] [ebp-14h] BYREF

  v5 = this;
  v16[4] = 0;
  LOBYTE(this) = 1;
  v6 = *v5;
  v7 = v6;
  LOBYTE(v16[0]) = 1;
  v8 = v6[1];
  if ( !*(_BYTE *)(v8 + 13) )
  {
    this = a4;
    v9 = (unsigned int)*a4;
    do
    {
      v7 = (int *)v8;
      if ( v9 >= *(_DWORD *)(v8 + 16) )
      {
        v8 = *(_DWORD *)(v8 + 8);
        LOBYTE(this) = 0;
      }
      else
      {
        v8 = *(_DWORD *)v8;
        LOBYTE(this) = 1;
      }
      v10 = *(_BYTE *)(v8 + 13) == 0;
      LOBYTE(v16[0]) = (_BYTE)this;
    }
    while ( v10 );
  }
  v11 = v7;
  v15 = v7;
  if ( (_BYTE)this )
  {
    if ( v7 == (int *)*v6 )
    {
      v12 = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
              v5,
              &v15,
              1,
              v7,
              (int)this,
              a5);
LABEL_10:
      v13 = *v12;
      result = a2;
      *(_DWORD *)a2 = v13;
      *(_BYTE *)(a2 + 4) = 1;
      return result;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>,std::_Iterator_base0>::operator--(&v15);
    v11 = v15;
  }
  if ( v11[4] < (unsigned int)*a4 )
  {
    v12 = std::_Tree<std::_Tmap_traits<HWND__ *,unsigned __int64,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,unsigned __int64>>,0>>::_Insert_at<std::pair<HWND__ * const,unsigned __int64> &,std::_Tree_node<std::pair<HWND__ * const,unsigned __int64>,void *> *>(
            v5,
            v16,
            v16[0],
            v7,
            (int)a4,
            a5);
    goto LABEL_10;
  }
  operator delete(a5);
  result = a2;
  *(_DWORD *)a2 = v11;
  *(_BYTE *)(a2 + 4) = 0;
  return result;
}
