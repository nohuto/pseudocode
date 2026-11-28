/*
 * XREFs of ?_StampIcons@@YGXIPAPAUHICON__@@@Z @ 0x69A74256
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z @ 0x6995EDCF (-_GetILIndexGivenPXIcon@@YGJPAUPXICONPARAMS@@PAH@Z.c)
 * Callees:
 *     ?ConvertGILtoRE@CRecoveryTable@@SGII@Z @ 0x6991C191 (-ConvertGILtoRE@CRecoveryTable@@SGII@Z.c)
 *     ?ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z @ 0x699229BE (-ApplyIconStamp@@YGJPAUHICON__@@IPAPAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __fastcall _StampIcons(int a1, int a2)
{
  __int16 v2; // ax
  int v3; // esi
  int v5; // eax
  void *v6; // eax
  int v7; // ebx
  unsigned int v8; // [esp+0h] [ebp-18h]
  HICON *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  HICON__ v11; // [esp+10h] [ebp-8h] BYREF
  int v12; // [esp+14h] [ebp-4h]

  v2 = a1;
  v3 = 0;
  v12 = a1;
  do
  {
    if ( *(_DWORD *)(a2 + 4 * v3) )
    {
      v5 = CRecoveryTable::ConvertGILtoRE(v2);
      v6 = ApplyIconStamp(v5, *(BOOL (__stdcall **)(HICON))(a2 + 4 * v3), &v11, v8, v9);
      v7 = (int)v6;
      if ( (int)v6 >= 0 )
        v7 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconcache.cpp",
          v6,
          v8,
          (const char *)v9,
          v10);
      if ( v7 >= 0 )
      {
        DestroyIcon(*(HICON *)(a2 + 4 * v3));
        *(_DWORD *)(HICON__ *)(a2 + 4 * v3) = v11;
      }
      v2 = v12;
    }
    ++v3;
  }
  while ( v3 <= 1 );
}
