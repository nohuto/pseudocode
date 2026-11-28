/*
 * XREFs of ?_StringFromDataClasses@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJKPEBGPEAPEAG@Z @ 0x180095140
 * Callers:
 *     ?_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CAPS@@@Z @ 0x180094E88 (-_GetDeviceFields@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJAEAUMBN_INTERFACE_CA.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB90 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::_StringFromDataClasses(
        SystemSettings::DataModel::CMobileBroadbandProperties *this,
        int a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // esi
  char **v5; // r14
  int v9; // edi
  unsigned __int64 v10; // rbp
  unsigned int v11; // r10d
  wchar_t **v12; // r8
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rbx

  v4 = 0;
  qword_180336328 = (__int64)a3;
  v5 = (char **)&off_180336258;
  *a4 = 0LL;
  v9 = 0;
  v10 = 1LL;
  v11 = 0;
  v12 = &off_180336258;
  do
  {
    if ( (a2 & *(_DWORD *)(v12 - 1)) != 0 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( (*v12)[v13] );
      v10 += v13 + *((int *)this + 221);
    }
    ++v11;
    v12 += 2;
  }
  while ( v11 < 0xE );
  if ( v10 > 1 )
  {
    v14 = 2 * v10;
    if ( !is_mul_ok(v10, 2uLL) )
      v14 = -1LL;
    v15 = (unsigned __int16 *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    if ( v15 )
    {
      *v15 = 0;
      while ( v9 >= 0 )
      {
        if ( (a2 & *(_DWORD *)(v5 - 1)) != 0 )
        {
          if ( *v16 )
            v9 = StringCchCatW(v16, v10, (char *)this + 874);
          if ( v9 >= 0 )
            v9 = StringCchCatW(v16, v10, *v5);
        }
        ++v4;
        v5 += 2;
        if ( v4 >= 0xE )
        {
          if ( v9 >= 0 )
          {
            *a4 = v16;
            return (unsigned int)v9;
          }
          break;
        }
      }
      operator delete(v16);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v9;
}
