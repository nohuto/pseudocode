/*
 * XREFs of ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006839C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180069380 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x180068E7C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180069B00 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x18006ACE8 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x18006B0C4 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 *     ?IsSet@CString@@QEBAHXZ @ 0x180132B3C (-IsSet@CString@@QEBAHXZ.c)
 */

__int64 __fastcall CTpRequestMessage::PopulateOsSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r8
  unsigned int v6; // r8d
  const wchar_t **v7; // r8
  const wchar_t **v8; // r8
  unsigned int v9; // r8d
  const wchar_t **v10; // rcx
  const wchar_t **v11; // rcx
  const wchar_t **v12; // rcx
  const wchar_t **v13; // rcx
  const wchar_t **v14; // rcx
  const wchar_t **v15; // rcx
  const wchar_t **v16; // rcx

  v4 = -2147467259;
  if ( (int)OsInformation::PopulateOsInformation((CTpRequestMessage *)((char *)this + 56)) >= 0 )
  {
    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermaj", *((_DWORD *)this + 15));
    if ( v4 >= 0 )
    {
      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vermin", *((_DWORD *)this + 16));
      if ( v4 >= 0 )
      {
        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verbld", *((_DWORD *)this + 17));
        if ( v4 >= 0 )
        {
          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"vercsdbld", *((_DWORD *)this + 18));
          if ( v4 >= 0 )
          {
            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"verqfe", *((_DWORD *)this + 18));
            if ( v4 >= 0 )
            {
              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"csdbld", *((_DWORD *)this + 18));
              if ( v4 >= 0 )
              {
                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"versp", *((_DWORD *)this + 19));
                if ( v4 >= 0 )
                {
                  v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"arch", *((_DWORD *)this + 20));
                  if ( v4 >= 0 )
                  {
                    v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"lcid", *((_DWORD *)this + 21));
                    if ( v4 >= 0 )
                    {
                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"geoid", *((_DWORD *)this + 22));
                      if ( v4 >= 0 )
                      {
                        v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"sku", *((_DWORD *)this + 23));
                        if ( v4 >= 0 )
                        {
                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"domain", *((_DWORD *)this + 24) != 0);
                          if ( v4 >= 0 )
                          {
                            v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"prodsuite", *((_QWORD *)this + 13));
                            if ( v4 >= 0 )
                            {
                              v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ntprodtype", *((_DWORD *)this + 28));
                              if ( v4 >= 0 )
                              {
                                v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"platid", *((_DWORD *)this + 29));
                                if ( v4 >= 0 )
                                {
                                  v5 = *((_QWORD *)this + 15);
                                  if ( !v5 || (v4 = CTpArgumentSet::SetArgumentUInt64(a2, L"sr", v5), v4 >= 0) )
                                  {
                                    v6 = *((_DWORD *)this + 32);
                                    if ( !v6 || (v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"tmsi", v6), v4 >= 0) )
                                    {
                                      v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"osinsty", *((_DWORD *)this + 33));
                                      if ( v4 >= 0 )
                                      {
                                        if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 136))
                                          || (v4 = CStringMap::AddToken(
                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                     L"iever",
                                                     *v7),
                                              v4 >= 0) )
                                        {
                                          v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"portos", *((_DWORD *)this + 38));
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CTpArgumentSet::SetArgumentUInt32(a2, L"ram", *((_DWORD *)this + 39));
                                            if ( v4 >= 0 )
                                            {
                                              v4 = CTpArgumentSet::SetArgumentUInt32(
                                                     a2,
                                                     L"svolsz",
                                                     *((_DWORD *)this + 40));
                                              if ( v4 >= 0 )
                                              {
                                                v4 = CTpArgumentSet::SetArgumentUInt32(
                                                       a2,
                                                       L"wimbt",
                                                       *((_DWORD *)this + 41));
                                                if ( v4 >= 0 )
                                                {
                                                  v4 = CTpArgumentSet::SetArgumentUInt32(
                                                         a2,
                                                         L"blddt",
                                                         *((_DWORD *)this + 42));
                                                  if ( v4 >= 0 )
                                                  {
                                                    v4 = CTpArgumentSet::SetArgumentUInt32(
                                                           a2,
                                                           L"bldtm",
                                                           *((_DWORD *)this + 43));
                                                    if ( v4 >= 0 )
                                                    {
                                                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 176))
                                                        || (v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"bldbrch",
                                                                   *v8),
                                                            v4 >= 0) )
                                                      {
                                                        v4 = CTpArgumentSet::SetArgumentUInt32(
                                                               a2,
                                                               L"bldchk",
                                                               *((_DWORD *)this + 48));
                                                        if ( v4 >= 0 )
                                                        {
                                                          if ( (v9 = *((_DWORD *)this + 49)) == 0
                                                            && !*((_DWORD *)this + 50)
                                                            && !*((_DWORD *)this + 51)
                                                            && !*((_DWORD *)this + 52)
                                                            || (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpvermaj",
                                                                       v9),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpvermin",
                                                                       *((_DWORD *)this + 50)),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmaj",
                                                                       *((_DWORD *)this + 51)),
                                                                v4 >= 0)
                                                            && (v4 = CTpArgumentSet::SetArgumentUInt32(
                                                                       a2,
                                                                       L"wpbuildmin",
                                                                       *((_DWORD *)this + 52)),
                                                                v4 >= 0) )
                                                          {
                                                            v4 = CStringMap::AddToken(
                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                   L"os",
                                                                   (const wchar_t *)L"windows");
                                                            if ( v4 >= 0 )
                                                            {
                                                              v4 = CStringMap::AddToken(
                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                     L"osver",
                                                                     *((const wchar_t **)this + 27));
                                                              if ( v4 >= 0 )
                                                              {
                                                                if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 240))
                                                                  || (v4 = CStringMap::AddToken(
                                                                             (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                             L"buildflightid",
                                                                             *v10),
                                                                      v4 >= 0) )
                                                                {
                                                                  if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 256))
                                                                    || (v4 = CStringMap::AddToken(
                                                                               (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                               L"ring",
                                                                               *v11),
                                                                        v4 >= 0) )
                                                                  {
                                                                    if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 272))
                                                                      || (v4 = CStringMap::AddToken(
                                                                                 (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                 L"expid",
                                                                                 *v12),
                                                                          v4 >= 0) )
                                                                    {
                                                                      if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 288))
                                                                        || (v4 = CStringMap::AddToken(
                                                                                   (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                   L"fconid",
                                                                                   *v13),
                                                                            v4 >= 0) )
                                                                      {
                                                                        if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 304))
                                                                          || (v4 = CStringMap::AddToken(
                                                                                     (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                     L"edition",
                                                                                     *v14),
                                                                              v4 >= 0) )
                                                                        {
                                                                          if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 320))
                                                                            || (v4 = CStringMap::AddToken(
                                                                                       (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                       L"containerid",
                                                                                       *v15),
                                                                                v4 >= 0) )
                                                                          {
                                                                            if ( !(unsigned int)CString::IsSet((CTpRequestMessage *)((char *)this + 336))
                                                                              || (v4 = CStringMap::AddToken(
                                                                                         (struct CTpArgumentSet *)((char *)a2 + 8),
                                                                                         L"containertype",
                                                                                         *v16),
                                                                                  v4 >= 0) )
                                                                            {
                                                                              CTpArgumentSet::SetArgumentUInt32(
                                                                                a2,
                                                                                L"edu",
                                                                                *((_DWORD *)this + 58));
                                                                              return 0;
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
