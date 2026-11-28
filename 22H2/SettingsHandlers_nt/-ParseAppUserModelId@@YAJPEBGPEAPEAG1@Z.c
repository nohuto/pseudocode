/*
 * XREFs of ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180223D18
 * Callers:
 *     ?_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ @ 0x1801BE20C (-_LoadOrientationPreference@CImmersiveWindowFactory@@AEAAJXZ.c)
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18020F8B4 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013DDC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

__int64 __fastcall ParseAppUserModelId(char *a1, unsigned __int16 **a2, unsigned __int16 **a3)
{
  int v5; // eax
  wchar_t *v6; // rax
  char *v7; // rbp
  int v8; // ebx
  IMalloc v10[18]; // [rsp+20h] [rbp-258h] BYREF
  IMalloc v11[18]; // [rsp+B0h] [rbp-1C8h] BYREF
  wchar_t Str[136]; // [rsp+140h] [rbp-138h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  LOWORD(v10[0].__vftable) = 0;
  LOWORD(v11[0].__vftable) = 0;
  v5 = StringCchCopyW((char *)Str, 130LL, a1);
  if ( v5 < 0 )
  {
    if ( v5 == -2147024774 )
      v5 = -2147024809;
    goto LABEL_14;
  }
  v6 = wcsrchr(Str, 0x21u);
  if ( Str[0] != 33 && v6 && (v7 = (char *)(v6 + 1), v6[1]) )
  {
    *v6 = 0;
    v8 = StringCchCopyW((char *)v10, 65LL, (char *)Str);
    if ( v8 >= 0 )
    {
      v5 = StringCchCopyW((char *)v11, 65LL, v7);
LABEL_14:
      v8 = v5;
    }
  }
  else
  {
    v8 = -2147024809;
  }
  if ( a2 && v8 >= 0 )
    v8 = CoAllocString(v10, a2);
  if ( a3 )
  {
    if ( v8 >= 0 )
    {
      v8 = CoAllocString(v11, a3);
      if ( v8 < 0 )
      {
        if ( a2 )
        {
          CoTaskMemFree(*a2);
          *a2 = 0LL;
        }
      }
    }
  }
  return (unsigned int)v8;
}
