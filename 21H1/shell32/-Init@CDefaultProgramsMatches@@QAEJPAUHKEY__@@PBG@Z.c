/*
 * XREFs of ?Init@CDefaultProgramsMatches@@QAEJPAUHKEY__@@PBG@Z @ 0x69AB826E
 * Callers:
 *     ?Init@CEnumHandlers@@QAEHPBG@Z @ 0x69AB838B (-Init@CEnumHandlers@@QAEHPBG@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CDefaultProgramsMatches::Init@<eax>(
        CDefaultProgramsMatches *this@<ecx>,
        unsigned int a2@<edi>,
        HKEY a3,
        const unsigned __int16 *psz)
{
  int v5; // esi
  void *v6; // edi
  LSTATUS Key; // eax
  bool v8; // sf
  LSTATUS InfoKeyW; // eax
  bool v10; // sf
  int v11; // eax
  SIZE_T v13; // [esp-Ch] [ebp-24h]
  SIZE_T v14; // [esp-Ch] [ebp-24h]
  unsigned int v16; // [esp-4h] [ebp-1Ch]
  void **v17; // [esp+0h] [ebp-18h]
  void **v18; // [esp+0h] [ebp-18h]
  unsigned int v19; // [esp+8h] [ebp-10h] BYREF
  unsigned int v20; // [esp+Ch] [ebp-Ch] BYREF
  LPWSTR ppwsz; // [esp+10h] [ebp-8h] BYREF

  *((_DWORD *)this + 9) = a3;
  v5 = SHStrDupW(psz, &ppwsz);
  if ( v5 >= 0 )
  {
    v6 = 0;
    Key = RegCreateKeyExW(
            *((HKEY *)this + 9),
            L"SOFTWARE\\RegisteredApplications",
            0,
            0,
            0,
            0x20019u,
            0,
            (PHKEY)this + 7,
            0);
    v5 = Key;
    v8 = Key < 0;
    if ( Key > 0 )
    {
      v5 = (unsigned __int16)Key | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
    {
      InfoKeyW = RegQueryInfoKeyW(
                   *((HKEY *)this + 7),
                   0,
                   0,
                   0,
                   0,
                   0,
                   0,
                   (LPDWORD)this + 6,
                   (LPDWORD)this + 3,
                   (LPDWORD)this + 4,
                   0,
                   0);
      v5 = InfoKeyW;
      v10 = InfoKeyW < 0;
      if ( InfoKeyW > 0 )
      {
        v5 = (unsigned __int16)InfoKeyW | 0x80070000;
        v10 = 1;
      }
      if ( !v10 )
      {
        v11 = ++*((_DWORD *)this + 3);
        *((_DWORD *)this + 4) += 2;
        HIDWORD(v13) = &v20;
        LODWORD(v13) = 2 * v11;
        v5 = CTCoAllocPolicy::Alloc((IMalloc *)1, v5, v13, a2, v17);
        if ( v5 >= 0 )
        {
          HIDWORD(v14) = &v19;
          LODWORD(v14) = *((_DWORD *)this + 4);
          v5 = CTCoAllocPolicy::Alloc((IMalloc *)1, v5, v14, v16, v18);
          if ( v5 < 0 )
          {
            v6 = (void *)v20;
          }
          else
          {
            v5 = 0;
            *(_DWORD *)this = ppwsz;
            *((_DWORD *)this + 1) = v20;
            ppwsz = 0;
            *((_DWORD *)this + 2) = v19;
            CoTaskMemFree(0);
          }
          CoTaskMemFree(v6);
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  *((_DWORD *)this + 8) = v5 >= 0;
  return v5;
}
