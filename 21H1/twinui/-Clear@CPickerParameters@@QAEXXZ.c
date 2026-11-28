/*
 * XREFs of ?Clear@CPickerParameters@@QAEXXZ @ 0x1032B43D
 * Callers:
 *     ??1CFilePicker@@UAE@XZ @ 0x1032A4FD (--1CFilePicker@@UAE@XZ.c)
 *     ??1CPickerParameters@@QAE@XZ @ 0x1032A550 (--1CPickerParameters@@QAE@XZ.c)
 *     ??R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInitializationInfo@@AAVCUpdateFilesAsyncVectorViewResult@@@Z @ 0x1032A72A (--R_lambda_4bb396c0cb0ec707961dc125d98283e3_@@QBEJW4AsyncStage@Internal@Windows@@JPAUIPickerInit.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z @ 0x1011A6BF (--$SafeRelease@UIImageList2@@@@YGXPAPAUIImageList2@@@Z.c)
 */

void __thiscall CPickerParameters::Clear(CPickerParameters *this)
{
  int v2; // ecx
  HSTRING v3; // [esp-4h] [ebp-Ch]
  HSTRING v4; // [esp-4h] [ebp-Ch]
  HSTRING v5; // [esp-4h] [ebp-Ch]
  HSTRING v6; // [esp-4h] [ebp-Ch]
  HSTRING v7; // [esp-4h] [ebp-Ch]
  HSTRING v8; // [esp-4h] [ebp-Ch]
  HSTRING v9; // [esp-4h] [ebp-Ch]

  SafeRelease<IImageList2>((int *)this + 8);
  SafeRelease<IImageList2>((int *)this + 9);
  SafeRelease<IImageList2>((int *)this + 10);
  SafeRelease<IImageList2>((int *)this + 11);
  SafeRelease<IImageList2>((int *)this + 12);
  SafeRelease<IImageList2>((int *)this + 13);
  SafeRelease<IImageList2>((int *)this + 14);
  SafeRelease<IImageList2>((int *)this + 15);
  v2 = *((_DWORD *)this + 17);
  *((_DWORD *)this + 17) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  SafeRelease<IImageList2>((int *)this + 16);
  WindowsDeleteString(*((HSTRING *)this + 23));
  v3 = (HSTRING)*((_DWORD *)this + 24);
  *((_DWORD *)this + 23) = 0;
  WindowsDeleteString(v3);
  v4 = (HSTRING)*((_DWORD *)this + 25);
  *((_DWORD *)this + 24) = 0;
  WindowsDeleteString(v4);
  v5 = (HSTRING)*((_DWORD *)this + 26);
  *((_DWORD *)this + 25) = 0;
  WindowsDeleteString(v5);
  v6 = (HSTRING)*((_DWORD *)this + 27);
  *((_DWORD *)this + 26) = 0;
  WindowsDeleteString(v6);
  v7 = (HSTRING)*((_DWORD *)this + 20);
  *((_DWORD *)this + 27) = 0;
  WindowsDeleteString(v7);
  v8 = (HSTRING)*((_DWORD *)this + 21);
  *((_DWORD *)this + 20) = 0;
  WindowsDeleteString(v8);
  v9 = (HSTRING)*((_DWORD *)this + 22);
  *((_DWORD *)this + 21) = 0;
  WindowsDeleteString(v9);
  *((_DWORD *)this + 22) = 0;
}
