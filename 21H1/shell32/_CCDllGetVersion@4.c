/*
 * XREFs of _CCDllGetVersion@4 @ 0x69A95030
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 */

int __stdcall CCDllGetVersion(int *a1)
{
  int v1; // ebx
  int v2; // eax
  _DWORD *v3; // esi
  unsigned __int64 v4; // rt0
  size_t v6; // [esp-4h] [ebp-F4h]
  size_t v7; // [esp-4h] [ebp-F4h]
  unsigned int v8; // [esp+0h] [ebp-F0h]
  struct _RTL_VERSION_RESOURCE *v9; // [esp+4h] [ebp-ECh]
  WCHAR v10[110]; // [esp+10h] [ebp-E0h] BYREF

  v1 = -2147024809;
  if ( a1 )
  {
    v2 = *a1;
    if ( *a1 == 20 || v2 == 32 )
    {
      v3 = a1 + 1;
      LODWORD(v6) = v2 - 4;
      memcpy(a1 + 1, dword_6987F464, v6);
      v1 = 0;
      if ( *a1 == 32 )
      {
        LODWORD(v7) = 216;
        memset(v10, 0, v7);
        RtlGetVersionResource(0, (int)a1, (void *)2, v10, v8, v9);
        HIDWORD(v4) = (unsigned __int64)(unsigned int)*v3 >> 16;
        LODWORD(v4) = a1[2] | (*v3 << 16);
        HIDWORD(v4) = v4 >> 16;
        LODWORD(v4) = a1[3] | ((_DWORD)v4 << 16);
        a1[6] = v10[3] | ((_DWORD)v4 << 16);
        a1[7] = v4 >> 16;
      }
    }
  }
  return v1;
}
