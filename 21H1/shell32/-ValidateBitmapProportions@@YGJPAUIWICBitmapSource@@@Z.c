/*
 * XREFs of ?ValidateBitmapProportions@@YGJPAUIWICBitmapSource@@@Z @ 0x69C96881
 * Callers:
 *     ?TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z @ 0x69C95D1A (-TranscodeImage@@YGJPAUIShellItem@@_NPAUIStream@@PAI3@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 */

int __thiscall ValidateBitmapProportions(void *this)
{
  int v1; // edi
  int v3; // ebx
  int SystemMetrics; // eax
  unsigned int v5; // ecx
  unsigned int v6; // esi
  size_t v8; // [esp-4h] [ebp-6Ch]
  unsigned int v10; // [esp+10h] [ebp-58h]
  unsigned __int64 v11; // [esp+10h] [ebp-58h]
  unsigned int v12; // [esp+14h] [ebp-54h]
  _MEMORYSTATUSEX Buffer; // [esp+18h] [ebp-50h] BYREF
  unsigned int v14; // [esp+5Ch] [ebp-Ch] BYREF
  unsigned int v15; // [esp+60h] [ebp-8h] BYREF

  LODWORD(v8) = 60;
  v1 = 0;
  Buffer.dwLength = 64;
  memset(&Buffer.dwMemoryLoad, 0, v8);
  if ( GlobalMemoryStatusEx(&Buffer) )
  {
    v3 = 0x20000000;
    if ( Buffer.ullAvailPhys / 6 <= 0x20000000 )
      v3 = Buffer.ullAvailPhys / 6;
    if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)this + 12))(
           *(_DWORD *)(*(_DWORD *)this + 12),
           this,
           &v14,
           &v15) >= 0
      && v14
      && v15 )
    {
      v12 = (GetSystemMetrics(17) << 10) / v15;
      SystemMetrics = GetSystemMetrics(16);
      v5 = v12;
      v6 = (SystemMetrics << 10) / v14;
      v10 = v6;
      if ( v6 <= v12 )
        v10 = v12;
      v11 = (v10 * (unsigned __int64)v15) >> 10;
      if ( v6 <= v5 )
        v6 = v5;
      if ( (unsigned int)v3 < ((v6 * (unsigned __int64)v14) >> 10) * v11 )
        return -2147024882;
    }
  }
  return v1;
}
