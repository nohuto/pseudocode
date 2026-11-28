/*
 * XREFs of _lambda_a913a98d68d043e3fa923c99cd993230_::operator() @ 0x6999AD1B
 * Callers:
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ @ 0x6994C721 (-ResizeImageListsPerWorkArea@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ??_V@YAXPAX@Z @ 0x69900413 (--_V@YAXPAX@Z.c)
 *     ?GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z @ 0x6994DD65 (-GetWorkAreasWithDPI@CListViewHost@@AAEJPAIPAPAUtagLVWORKAREAWITHDPI@@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x6994DFDA (--1-$out_param_t@V-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___ @ 0x69999F42 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97__.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall lambda_a913a98d68d043e3fa923c99cd993230_::operator()(CListViewHost **this)
{
  int WorkAreasWithDPI; // eax
  bool v3; // bl
  CListViewHost *v4; // ecx
  void *v5; // eax
  void *v6; // esi
  void *v7; // eax
  unsigned int v9; // [esp+0h] [ebp-40h]
  const char *v10; // [esp+4h] [ebp-3Ch]
  int v11; // [esp+8h] [ebp-38h]
  _DWORD v12[2]; // [esp+10h] [ebp-30h] BYREF
  void **v13; // [esp+18h] [ebp-28h] BYREF
  struct tagLVWORKAREAWITHDPI *v14; // [esp+1Ch] [ebp-24h] BYREF
  char v15; // [esp+20h] [ebp-20h]
  unsigned int v16; // [esp+24h] [ebp-1Ch] BYREF
  void *lpMem[5]; // [esp+28h] [ebp-18h] BYREF
  int v18; // [esp+3Ch] [ebp-4h]

  v16 = 0;
  lpMem[0] = 0;
  v18 = 1;
  v13 = lpMem;
  v14 = 0;
  v15 = 1;
  WorkAreasWithDPI = CListViewHost::GetWorkAreasWithDPI(*this, &v16, &v14);
  LOBYTE(v18) = 0;
  v3 = WorkAreasWithDPI >= 0;
  wil::details::out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>::~out_param_t<wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>>(&v13);
  if ( v3 )
  {
    v4 = *this;
    v12[1] = lpMem;
    v12[0] = v4;
    v5 = (void *)CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a52f02bb5b8bd36bd4a312a6e24c2e97___(
                   v4,
                   (int)v12);
    v6 = v5;
    if ( (int)v5 < 0 )
      wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\listviewhost.cpp", v5, v9, v10, v11);
  }
  else
  {
    v6 = 0;
  }
  v7 = lpMem[0];
  lpMem[0] = 0;
  if ( v7 )
    operator delete[](v7);
  return v6;
}
