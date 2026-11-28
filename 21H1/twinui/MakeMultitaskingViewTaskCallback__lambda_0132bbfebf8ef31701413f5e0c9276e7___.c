/*
 * XREFs of MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___ @ 0x10141018
 * Callers:
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z @ 0x102A8657 (-_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___ @ 0x10141081 (CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___--CMultitaskingViewTask.c)
 */

int __fastcall MakeMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7_(int *a1, int a2)
{
  int v3; // esi
  int v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const char *v9; // [esp+4h] [ebp-Ch]
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  v3 = 0;
  *a1 = 0;
  if ( operator new(0x24u)
    && (v5 = CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___(a2)) != 0 )
  {
    v6 = v5 + 16;
  }
  else
  {
    v6 = 0;
  }
  v11 = v6;
  if ( v6 )
  {
    v11 = 0;
    *a1 = v6;
  }
  else
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      57,
      retaddr,
      (wil::details::in1diag3 *)"internal\\Shell\\private\\inc\\MultitaskingViewTask.h",
      (void *)0x8007000E,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  return v3;
}
