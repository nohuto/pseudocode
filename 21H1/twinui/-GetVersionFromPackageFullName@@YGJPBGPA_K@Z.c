/*
 * XREFs of ?GetVersionFromPackageFullName@@YGJPBGPA_K@Z @ 0x103E886E
 * Callers:
 *     ?GetVersionFromPackageFullName@@YGJPBGPAGI@Z @ 0x103E8835 (-GetVersionFromPackageFullName@@YGJPBGPAGI@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _CoTaskMemFree@4 @ 0x10126CBA (_CoTaskMemFree@4.c)
 */

int __fastcall GetVersionFromPackageFullName(const WCHAR *a1, _DWORD *a2)
{
  LONG v3; // eax
  int v4; // esi
  BYTE *v5; // edi
  LONG v6; // eax
  bool v7; // sf
  unsigned int v9; // [esp+0h] [ebp-14h]
  void **v10; // [esp+4h] [ebp-10h]
  BYTE *buffer; // [esp+Ch] [ebp-8h] BYREF
  UINT32 bufferLength; // [esp+10h] [ebp-4h] BYREF

  bufferLength = 0;
  *a2 = 0;
  a2[1] = 0;
  v3 = PackageIdFromFullName(a1, 0, &bufferLength, 0);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 == -2147024774 )
  {
    if ( bufferLength >= 0x20 )
    {
      v4 = CTCoAllocPolicy::Alloc(1, (void *)bufferLength, (void **)&buffer, v9, v10);
      if ( v4 >= 0 )
      {
        v5 = buffer;
        v6 = PackageIdFromFullName(a1, 0, &bufferLength, buffer);
        v4 = v6;
        v7 = v6 < 0;
        if ( v6 > 0 )
        {
          v4 = (unsigned __int16)v6 | 0x80070000;
          v7 = 1;
        }
        if ( !v7 )
        {
          *a2 = *((_DWORD *)v5 + 2);
          a2[1] = *((_DWORD *)v5 + 3);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  else if ( v4 >= 0 )
  {
    return -2147418113;
  }
  return v4;
}
