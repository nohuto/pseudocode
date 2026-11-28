/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YGJPBGPA_N@Z @ 0x69B56DF9
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UAEHXZ @ 0x69B578B0 (-IsRemovableDevice@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetPortableProperty@@YGJPBGPA_N@Z @ 0x69B56D66 (-GetPortableProperty@@YGJPBGPA_N@Z.c)
 *     ?GetSystemCriticalProperty@@YGJPBGPA_N@Z @ 0x69B57068 (-GetSystemCriticalProperty@@YGJPBGPA_N@Z.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPAXIPBDK1ZZ @ 0x69B57A70 (-Log_Win32Msg@in1diag3@details@wil@@YAKPAXIPBDK1ZZ.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z @ 0x69B57EEE (-TryGetDeviceInterfaceFromVolume@@YGJPBGPAPAG@Z.c)
 */

void *__fastcall GetRemovableStateFromVolumePath(const char *a1, WCHAR *a2)
{
  WCHAR *v2; // edi
  void *DeviceInterfaceFromVolume; // esi
  const WCHAR **v5; // edi
  const unsigned __int16 *v7; // [esp+0h] [ebp-3Ch]
  const unsigned __int16 *v8; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-38h]
  char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  char v12[4]; // [esp+Ch] [ebp-30h] BYREF
  DWORD LastError; // [esp+10h] [ebp-2Ch]
  void (__stdcall *v14)(LPVOID); // [esp+14h] [ebp-28h] BYREF
  void (__stdcall *v15)(LPVOID); // [esp+18h] [ebp-24h] BYREF
  const WCHAR **v16; // [esp+1Ch] [ebp-20h]
  const WCHAR *v17; // [esp+20h] [ebp-1Ch]
  char v18; // [esp+24h] [ebp-18h]
  char v19; // [esp+2Ah] [ebp-12h]
  char v20; // [esp+2Bh] [ebp-11h] BYREF
  const WCHAR *v21; // [esp+2Ch] [ebp-10h] BYREF
  const WCHAR *v22; // [esp+30h] [ebp-Ch] BYREF
  const WCHAR *v23; // [esp+34h] [ebp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [esp+40h] [ebp+4h]

  v2 = a2;
  v18 = 1;
  v22 = a2;
  v23 = 0;
  *(_BYTE *)a2 = 0;
  v17 = 0;
  v16 = &v23;
  DeviceInterfaceFromVolume = (void *)TryGetDeviceInterfaceFromVolume(v7, v9);
  if ( v18 )
  {
    v5 = v16;
    if ( *v16 )
    {
      v21 = *v16;
      v12[0] = 0;
      LastError = GetLastError();
      v15 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v21);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
    }
    *v5 = v17;
    v2 = (WCHAR *)v22;
  }
  if ( (int)DeviceInterfaceFromVolume < 0 )
    goto LABEL_10;
  if ( v23 )
  {
    v20 = 0;
    DeviceInterfaceFromVolume = GetPortableProperty(v23, (const struct _DEVPROPKEY *)&v20);
    if ( (int)DeviceInterfaceFromVolume < 0 )
    {
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        DeviceInterfaceFromVolume,
        (unsigned int)v8,
        v10,
        v11);
      goto LABEL_15;
    }
    if ( v20 )
    {
      v19 = 0;
      DeviceInterfaceFromVolume = (void *)GetSystemCriticalProperty(v8, (bool *)v10);
      if ( (int)DeviceInterfaceFromVolume < 0 )
        goto LABEL_10;
      if ( !v19 )
        *(_BYTE *)v2 = 1;
    }
  }
  else
  {
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)0x824,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)3,
      (unsigned int)"Volume not found, volume: %ls",
      a1);
  }
  DeviceInterfaceFromVolume = 0;
LABEL_15:
  if ( v23 )
  {
    v22 = v23;
    v14 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v22);
  }
  return DeviceInterfaceFromVolume;
}
