/*
 * XREFs of ?GetFormattedSaveFileName@CFilePickerController@@UAGJPAPAG@Z @ 0x10330ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557 (-CacheCurrentFileName@CFilePickerController@@IAEJXZ.c)
 */

void *__stdcall CFilePickerController::GetFormattedSaveFileName(CFilePickerController *this, unsigned __int16 **a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-Ch]
  const char *v6; // [esp+4h] [ebp-8h]
  int v7; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  *a2 = 0;
  v2 = CFilePickerController::CacheCurrentFileName(this);
  if ( (int)v2 < 0 )
  {
    v3 = 1029;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      v2,
      v5,
      v6,
      v7);
    return v2;
  }
  v2 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                 (_DWORD *)this + 153,
                 a2);
  if ( (int)v2 < 0 )
  {
    v3 = 1030;
    goto LABEL_3;
  }
  return 0;
}
