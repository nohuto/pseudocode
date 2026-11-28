/*
 * XREFs of sub_1803BDE80 @ 0x1803BDE80
 * Callers:
 *     sub_18015A530 @ 0x18015A530 (sub_18015A530.c)
 * Callees:
 *     sub_180048740 @ 0x180048740 (sub_180048740.c)
 *     sub_1803BE1D4 @ 0x1803BE1D4 (sub_1803BE1D4.c)
 */

__int64 __fastcall sub_1803BDE80(__int64 a1, HICON a2, const WCHAR *a3)
{
  HICON v5; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  HICON IconW; // rax

  v5 = *(HICON *)(a1 + 32);
  if ( v5 )
    DestroyIcon(v5);
  if ( a2 )
  {
    IconW = CopyIcon(a2);
    goto LABEL_12;
  }
  v7 = *(_DWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 32) = 0LL;
  v8 = (v7 & 0xF) - 1;
  if ( !v8 )
  {
    v10 = 32516LL;
    goto LABEL_8;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v10 = 32515LL;
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v10 = 32513LL;
LABEL_8:
    IconW = LoadIconW(0LL, (LPCWSTR)v10);
LABEL_12:
    *(_QWORD *)(a1 + 32) = IconW;
  }
  sub_180048740((volatile __int64 *)(a1 + 112), a3);
  sub_1803BE1D4(a1);
  return 0LL;
}
