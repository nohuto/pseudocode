/*
 * XREFs of ?LookupIcon@CIconCache@@QAEJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x103668CC
 * Callers:
 *     ?Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366712 (-Initialize@CAccountWidget@@IAEJPAVCIconCache@@IPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PBG333W4tagACCOU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x1021DD2A (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 */

HRESULT __userpurge CIconCache::LookupIcon@<eax>(
        CIconCache *this@<ecx>,
        double a2@<st0>,
        struct AppInfo *a3,
        wchar_t *String1,
        HICON *a5)
{
  struct AppInfo *v6; // ecx
  HRESULT IconFromImagePath; // ebx
  const wchar_t *v8; // eax
  unsigned int v9; // esi
  HICON v10; // esi
  HICON v11; // eax
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  HICON v18; // eax
  const unsigned __int16 *v20; // [esp+0h] [ebp-1Ch]
  HICON *v21; // [esp+4h] [ebp-18h]
  int v22; // [esp+Ch] [ebp-10h] BYREF
  int v23; // [esp+10h] [ebp-Ch]
  int v24; // [esp+14h] [ebp-8h]
  HICON v25; // [esp+18h] [ebp-4h]

  v6 = (struct AppInfo *)a5;
  IconFromImagePath = 0;
  v25 = 0;
  *a5 = 0;
  if ( !*(_DWORD *)this )
    return -2147221497;
  v8 = String1;
  if ( !String1 || !*String1 )
    return -2147221497;
  v9 = 0;
  if ( *((_DWORD *)this + 2) )
  {
    do
    {
      if ( !__wcsicmp(String1, *(const wchar_t **)(*(_DWORD *)this + 8 * v9)) )
        break;
      ++v9;
    }
    while ( v9 < *((_DWORD *)this + 2) );
    IconFromImagePath = (HRESULT)v25;
    v8 = String1;
    v6 = (struct AppInfo *)a5;
  }
  if ( v9 == *((_DWORD *)this + 2) )
  {
    IconFromImagePath = CreateIconFromImagePath(v8, a3, a2, v6, v20, v21);
    if ( IconFromImagePath >= 0 )
    {
      v10 = 0;
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v11 = DuplicateIcon(0, *a5);
      v25 = v11;
      if ( v11 )
      {
        v10 = v11;
        v12 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                &v22,
                String1,
                (unsigned int *)0xFFFFFFFF);
        if ( v12 >= 0 )
        {
          v13 = *((_DWORD *)this + 2);
          if ( v13 == *((_DWORD *)this + 1) )
            v12 = -2147418113;
          if ( v12 >= 0 )
          {
            v14 = *(_DWORD *)this;
            v10 = 0;
            v15 = v22;
            v22 = 0;
            v24 = 0;
            *(_DWORD *)(v14 + 8 * v13) = v15;
            v16 = *((_DWORD *)this + 2);
            v17 = *(_DWORD *)this;
            v23 = 0;
            *(_DWORD *)(v17 + 8 * v16 + 4) = v25;
            ++*((_DWORD *)this + 2);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v22);
      if ( v10 )
        DestroyIcon(v10);
    }
  }
  else
  {
    v18 = DuplicateIcon(0, *(HICON *)(*(_DWORD *)this + 8 * v9 + 4));
    *a5 = v18;
    if ( !v18 )
      return -2147024882;
  }
  return IconFromImagePath;
}
