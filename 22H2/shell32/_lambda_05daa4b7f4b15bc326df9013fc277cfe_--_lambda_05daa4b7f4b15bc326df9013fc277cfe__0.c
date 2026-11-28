/*
 * XREFs of _lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe__0 @ 0x18012DA58
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18012E420 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_05daa4b7f4b15bc326df9013fc277cfe_::_lambda_05daa4b7f4b15bc326df9013fc277cfe__0(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _DWORD *a6,
        char a7,
        _QWORD *a8)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 16) = a3[1];
  *(_QWORD *)(a1 + 24) = a3[2];
  v8 = *a3;
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v8;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(a1 + 48) = a4[1];
  *(_QWORD *)(a1 + 56) = a4[2];
  v9 = *a4;
  *a4 = 0LL;
  a4[2] = 0LL;
  a4[1] = 0LL;
  *(_QWORD *)(a1 + 40) = v9;
  *(_BYTE *)(a1 + 64) = 0;
  *((_BYTE *)a4 + 24) = 1;
  *(_QWORD *)(a1 + 80) = a5[1];
  *(_QWORD *)(a1 + 88) = a5[2];
  v10 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(a1 + 72) = v10;
  *(_BYTE *)(a1 + 96) = 0;
  *((_BYTE *)a5 + 24) = 1;
  *(_DWORD *)(a1 + 104) = *a6;
  *(_BYTE *)(a1 + 108) = a7;
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( (_QWORD *)(a1 + 112) != a8 )
  {
    *(_QWORD *)(a1 + 112) = *a8;
    *a8 = 0LL;
  }
  return a1;
}
