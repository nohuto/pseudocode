/*
 * XREFs of ?GetDefaultAppSize@CPickerController@@IAEXPAUtagSIZE@@@Z @ 0x10323A70
 * Callers:
 *     ?GetDefaultAppHostingViewSize@CFilePickerController@@UAGJPAUtagSIZE@@@Z @ 0x10330EB0 (-GetDefaultAppHostingViewSize@CFilePickerController@@UAGJPAUtagSIZE@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ComputeMinAppHeight@CPickerController@@AAEHPAUHWND__@@@Z @ 0x103232AC (-ComputeMinAppHeight@CPickerController@@AAEHPAUHWND__@@@Z.c)
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x103259C7 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __thiscall CPickerController::GetDefaultAppSize(CPickerController *this, struct tagSIZE *a2)
{
  LONG v2; // eax
  CPickerController *v3; // ecx
  int v4; // esi
  HWND v5; // [esp-4h] [ebp-18h]
  int *v6; // [esp+0h] [ebp-14h]
  int *v7; // [esp+0h] [ebp-14h]
  int *v8; // [esp+4h] [ebp-10h]
  int *v9; // [esp+4h] [ebp-10h]
  HWND__ v10; // [esp+8h] [ebp-Ch] BYREF
  int nNumerator; // [esp+Ch] [ebp-8h]
  HWND v12; // [esp+10h] [ebp-4h] BYREF

  v12 = 0;
  (*(void (__thiscall **)(CPickerController *, HWND *))(*(_DWORD *)this + 132))(this, &v12);
  SHComputeDPI(&v10, v6, v8);
  v2 = MulDiv(500, nNumerator, 96);
  v5 = v12;
  a2->cx = v2;
  v4 = CPickerController::ComputeMinAppHeight(v3, v5);
  SHComputeDPI(&v10, v7, v9);
  a2->cy = MulDiv(v4, nNumerator, 96);
}
