/*
 * XREFs of ?CopyTo@CCallerInformation@@SGJABUPICKER_CALLER_INFORMATION@@PAU2@@Z @ 0x1032B56C
 * Callers:
 *     ?GetCallerInformation@CFilePicker@@UAGJPAUPICKER_CALLER_INFORMATION@@@Z @ 0x1032BD10 (-GetCallerInformation@CFilePicker@@UAGJPAUPICKER_CALLER_INFORMATION@@@Z.c)
 *     ?PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z @ 0x103B21A0 (-PickFolder@CStorageLibraryUI@@UAGJIPAUHSTRING__@@0PAPAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?s_CopyCoTaskMemString@CCallerInformation@@CGJPBGPAPAG@Z @ 0x1032D769 (-s_CopyCoTaskMemString@CCallerInformation@@CGJPBGPAPAG@Z.c)
 */

void *__fastcall CCallerInformation::CopyTo(int a1, int a2)
{
  void *v4; // ebx
  int v5; // edx
  const unsigned __int16 *v7; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  unsigned __int16 **v9; // [esp+4h] [ebp-Ch]
  char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v7, v9);
  if ( (int)v4 < 0 )
  {
    v5 = 254;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\Picker.h",
      v4,
      (unsigned int)v8,
      v10,
      v11);
    return v4;
  }
  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v8, (unsigned __int16 **)v10);
  if ( (int)v4 < 0 )
  {
    v5 = 255;
    goto LABEL_3;
  }
  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v8, (unsigned __int16 **)v10);
  if ( (int)v4 < 0 )
  {
    v5 = 256;
    goto LABEL_3;
  }
  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v8, (unsigned __int16 **)v10);
  if ( (int)v4 < 0 )
  {
    v5 = 257;
    goto LABEL_3;
  }
  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v8, (unsigned __int16 **)v10);
  if ( (int)v4 < 0 )
  {
    v5 = 258;
    goto LABEL_3;
  }
  v4 = (void *)CCallerInformation::s_CopyCoTaskMemString(v8, (unsigned __int16 **)v10);
  if ( (int)v4 < 0 )
  {
    v5 = 259;
    goto LABEL_3;
  }
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 28);
  return 0;
}
