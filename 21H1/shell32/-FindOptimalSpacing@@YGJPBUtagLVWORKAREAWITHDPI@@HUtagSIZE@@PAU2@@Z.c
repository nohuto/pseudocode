/*
 * XREFs of ?FindOptimalSpacing@@YGJPBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PAU2@@Z @ 0x69C01B18
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AAEJXZ @ 0x6994C402 (-UpdateIconSpacing@CListViewHost@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x69C00D61 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YG-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6G.c)
 *     ?FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z @ 0x69C01A2C (-FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z.c)
 *     ?FindOptimalRowSpacing@@YGJPBHHHPAJ@Z @ 0x69C01AC2 (-FindOptimalRowSpacing@@YGJPBHHHPAJ@Z.c)
 */

int __userpurge FindOptimalSpacing@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        const struct tagLVWORKAREAWITHDPI *a3,
        int *a4,
        struct tagSIZE a5,
        struct tagSIZE *a6)
{
  int v6; // ebx
  int *v7; // edi
  int OptimalColumnSpacing; // ebx
  void *v9; // esi
  int *v10; // ecx
  int *v11; // edi
  int v12; // ecx
  int *v13; // esi
  int v14; // eax
  unsigned int v16; // [esp+0h] [ebp-30h]
  char *v17; // [esp+4h] [ebp-2Ch]
  int v18; // [esp+8h] [ebp-28h]
  LPVOID v21; // [esp+24h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+28h] [ebp-8h] BYREF

  v6 = a1;
  *(_DWORD *)a3 = a4;
  *((_DWORD *)a3 + 1) = a5.cx;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v21, a1);
  v7 = (int *)v21;
  if ( !v21 )
  {
    OptimalColumnSpacing = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (void *)0x8007000E,
      v16,
      v17,
      v18);
    return OptimalColumnSpacing;
  }
  wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v6);
  v9 = pv;
  if ( pv )
  {
    if ( v6 > 0 )
    {
      v10 = v7;
      v11 = (int *)pv;
      v12 = (char *)v10 - (_BYTE *)pv;
      v13 = (int *)(a2 + 12);
      do
      {
        *(int *)((char *)v11 + v12) = 96 * (*(v13 - 1) - *(v13 - 3)) / v13[1];
        v14 = *v13;
        v13 += 5;
        *v11++ = 96 * (v14 - *(v13 - 7)) / *(v13 - 4);
        --v6;
      }
      while ( v6 );
      v9 = pv;
      v7 = (int *)v21;
      v6 = a1;
    }
    OptimalColumnSpacing = FindOptimalColumnSpacing(v6, v7, a4, (const int **)a3, v16, (int *)v17);
    if ( OptimalColumnSpacing >= 0 )
    {
      OptimalColumnSpacing = FindOptimalRowSpacing(a1, (int)v9, (int *)a5.cx, (int **)a3 + 1, v16, (int *)v17);
      if ( OptimalColumnSpacing >= 0 )
      {
        OptimalColumnSpacing = 0;
        goto LABEL_13;
      }
    }
  }
  else
  {
    OptimalColumnSpacing = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
    (void *)OptimalColumnSpacing,
    v16,
    v17,
    v18);
  v7 = (int *)v21;
  v9 = pv;
LABEL_13:
  if ( v9 )
    CoTaskMemFree(v9);
  CoTaskMemFree(v7);
  return OptimalColumnSpacing;
}
