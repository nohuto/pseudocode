/*
 * XREFs of _lambda_06022e4bed5963fd5162c8d269eb3845_::operator() @ 0x699887DE
 * Callers:
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z @ 0x69A70658 (-_GetSupportedProtocols@CAssocShellVerbElement@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QAE@XZ @ 0x69A3744D (--1StateRepositoryFileTypeAssocReader@@QAE@XZ.c)
 *     ?UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z @ 0x69A392C4 (-UseUrlLookupCentennialAggregate@FileExplorerAggregateTelemetry@@SGXT_LARGE_INTEGER@@0J@Z.c)
 *     ?GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QAEJPAGK@Z @ 0x69A71D57 (-GetSupportedProtocols@StateRepositoryFileTypeAssocReader@@QAEJPAGK@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z @ 0x69A71E3D (-Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z.c)
 */

int __thiscall lambda_06022e4bed5963fd5162c8d269eb3845_::operator()(unsigned __int16 **this)
{
  int v2; // esi
  int (__thiscall *v3)(_DWORD, int, int, _DWORD, unsigned __int16 **); // edi
  int SupportedProtocols; // esi
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, unsigned int *); // edi
  void *v7; // eax
  const unsigned __int16 *v8; // ecx
  unsigned int v10; // [esp+0h] [ebp-40h]
  const char *v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+8h] [ebp-38h]
  unsigned int v13; // [esp+10h] [ebp-30h] BYREF
  int v14; // [esp+14h] [ebp-2Ch]
  int v15; // [esp+18h] [ebp-28h]
  _DWORD v16[2]; // [esp+1Ch] [ebp-24h] BYREF
  unsigned __int16 *v17; // [esp+24h] [ebp-1Ch] BYREF
  int v18; // [esp+28h] [ebp-18h]
  int v19; // [esp+2Ch] [ebp-14h]
  int v20; // [esp+3Ch] [ebp-4h]

  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v2 = *((_DWORD *)*this + 5) + 4;
  v3 = *(int (__thiscall **)(_DWORD, int, int, _DWORD, unsigned __int16 **))(*(_DWORD *)v2 + 12);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  v18 = -1;
  v19 = -1;
  SupportedProtocols = v3(v3, v2, 458756, 0, &v17);
  if ( SupportedProtocols >= 0 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    LOBYTE(v20) = 2;
    v5 = *((_DWORD *)*this + 5) + 16;
    v6 = *(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v5 + 20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
    v14 = -1;
    v15 = -1;
    v7 = (void *)v6(v6, v5, &v13);
    SupportedProtocols = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        v7,
        v10,
        v11,
        v12);
LABEL_12:
      LOBYTE(v20) = 12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v13);
      goto LABEL_13;
    }
    if ( v17 && IsFileExtension((_WORD *)v13) )
    {
      v16[0] = 0;
      v16[1] = 0;
      LOBYTE(v20) = 5;
      SupportedProtocols = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)v16, v17, v8);
      if ( SupportedProtocols < 0
        || (SupportedProtocols = StateRepositoryFileTypeAssocReader::GetSupportedProtocols(
                                   (StateRepositoryFileTypeAssocReader *)v16,
                                   this[1],
                                   *(_DWORD *)this[2]),
            SupportedProtocols < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (void *)SupportedProtocols,
          v10,
          v11,
          v12);
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)v16);
        goto LABEL_12;
      }
      QueryPerformanceCounter((LARGE_INTEGER *)this[3]);
      FileExplorerAggregateTelemetry::UseUrlLookupCentennialAggregate(
        *(union _LARGE_INTEGER *)this[4],
        *(union _LARGE_INTEGER *)this[3],
        v10);
      *(_BYTE *)this[6] = 1;
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((StateRepositoryFileTypeAssocReader *)v16);
    }
    SupportedProtocols = -2147024894;
    if ( *this[1] )
      SupportedProtocols = 0;
    goto LABEL_12;
  }
LABEL_13:
  v20 = 13;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
  return SupportedProtocols;
}
