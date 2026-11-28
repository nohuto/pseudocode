/*
 * XREFs of ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801D6F3C
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1801D47A8 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1801D4FE8 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18001203C (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CloneData@?$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z @ 0x1801D5234 (-CloneData@-$CSimpleStringT@G$0A@@ATL@@CAPEAUCStringData@2@PEAU32@@Z.c)
 *     ?AddTail@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAPEAU__POSITION@@PEBG@Z @ 0x1801D55A0 (-AddTail@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTr.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x1801D5714 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x1801D5CAC (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x1801D5CF4 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801D5FA0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z @ 0x1801D6CD4 (-Add@StartList@@QEAAJPEAVAccommodation@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D7714 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801D81B0 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801D8918 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801D8BF0 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 *     ??9ATL@@YA_NAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z @ 0x1801D9D84 (--9ATL@@YA_NAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@0@PEBD@Z.c)
 *     ?SendWinkeyPlusU@@YAXXZ @ 0x1801DA27C (-SendWinkeyPlusU@@YAXXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1801DA6A4 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801DBBDC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801DBF8C (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 *     ?IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ @ 0x1801DC7B0 (-IsDesktopOOBEUserSessionActive@CATUtils@@SA_NXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1801DC7F0 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x18022A793 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
Start *__fastcall StartList::Start(Start *this, struct Accommodation *a2, void *a3, int a4, int a5)
{
  struct Accommodation *v6; // rdi
  char v8; // bl
  int v9; // r12d
  Start *result; // rax
  int v11; // esi
  const unsigned __int16 *v12; // r14
  unsigned int v13; // eax
  __int64 v14; // r11
  char v15; // r12
  volatile signed __int32 *v16; // rax
  _QWORD *v17; // rbx
  __int64 v18; // r11
  StartList *v19; // rcx
  unsigned __int16 *v20; // r9
  BOOL v21; // esi
  HANDLE v22; // rbx
  HANDLE CurrentProcess; // rax
  HKEY v24; // rcx
  HKEY v25; // rbx
  int ATProcess; // eax
  const wchar_t *v27; // rbx
  wchar_t *v28; // rax
  volatile signed __int32 *v29; // rax
  _QWORD *v30; // rbx
  __int64 v31; // r11
  volatile signed __int32 *v32; // rbx
  struct _SECURITY_ATTRIBUTES *v33; // [rsp+38h] [rbp-D0h]
  __int64 v34; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v35; // [rsp+48h] [rbp-C0h]
  _BYTE *v36; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  const wchar_t *v38; // [rsp+60h] [rbp-A8h]
  HKEY hKey[4]; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v40; // [rsp+88h] [rbp-80h]
  volatile signed __int32 *v41; // [rsp+90h] [rbp-78h]
  _BYTE v42[400]; // [rsp+98h] [rbp-70h] BYREF
  int Data; // [rsp+240h] [rbp+138h] BYREF
  BOOL Result; // [rsp+248h] [rbp+140h] BYREF
  int v45; // [rsp+24Ch] [rbp+144h]

  v45 = HIDWORD(a3);
  hKey[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  v6 = a2;
  v8 = 0;
  Result = 0;
  if ( a2 )
  {
    v9 = a5;
    while ( 1 )
    {
      result = (Start *)StartList::LoadSettings(this);
      v11 = (int)result;
      if ( (int)result < 0 )
        return result;
      if ( !(unsigned __int8)ATL::operator!=((char *)v6 + 72) || CATUtils::IsInteractiveUser() )
        break;
      if ( CATUtils::IsDesktopOOBEUserSessionActive() && !wcscmp_0(*((const wchar_t **)v6 + 5), L"SystemSetting") )
        StartList::Add(this, (const wchar_t **)v6);
      v6 = Accommodation::Open(*((const unsigned __int16 **)v6 + 9));
      if ( !v6 )
        return (Start *)2147942414LL;
      v9 = 0;
      a4 = 0;
      v8 = 0;
      Result = 0;
    }
    v12 = (const unsigned __int16 *)*((_QWORD *)v6 + 3);
    if ( !wcscmp_0(*((const wchar_t **)v6 + 5), L"SystemSetting") )
    {
      v13 = _o__wtoi(v12);
      if ( v13 >= 0x16 )
        return (Start *)(unsigned int)v11;
      v11 = SystemSettings::TurnOn(v6, v13, 0LL, *((unsigned int *)this + 73));
      if ( v11 < 0 )
        return (Start *)(unsigned int)v11;
      if ( CATUtils::IsInteractiveUser() )
      {
        v35 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL)) + 6;
        v8 = 1;
        if ( ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
               this,
               (__int64)v35) )
        {
          v15 = 1;
          goto LABEL_20;
        }
      }
      else
      {
        v14 = v34;
      }
      v15 = 0;
LABEL_20:
      if ( (v8 & 1) != 0 && _InterlockedDecrement((volatile signed __int32 *)(v14 - 24 + 16)) <= 0 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v14 - 24) + 8LL))(*(_QWORD *)(v14 - 24));
      if ( v15 )
      {
        v16 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
        v17 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                (_QWORD *)this + 6,
                (__int64)(v16 + 6));
        if ( _InterlockedDecrement((volatile signed __int32 *)(v18 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v18 - 24) + 8LL))(*(_QWORD *)(v18 - 24));
        if ( !v17 )
        {
          v40 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL)) + 6;
          ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
            (__int64)this + 48,
            (__int64)v40);
          if ( _InterlockedDecrement(v40 - 2) <= 0 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v40 - 3) + 8LL))(*((_QWORD *)v40 - 3));
        }
        StartList::SaveSessionKey(this);
      }
      else if ( CATUtils::IsDesktopOOBEUserSessionActive() )
      {
        StartList::Add(this, (const wchar_t **)v6);
      }
      return (Start *)(unsigned int)v11;
    }
    if ( !v12 )
      return (Start *)2147500037LL;
    if ( v9 || !wcscmp_0(*(const wchar_t **)v6, L"colorfiltering") )
    {
      if ( !wcscmp_0(*(const wchar_t **)v6, L"colorfiltering") )
        ColorFiltering::ColorFilterHelper::UpdateActiveFilter();
    }
    else
    {
      if ( CATUtils::IsInteractiveUser() )
      {
        Result = 0;
        v21 = 0;
        v22 = OpenJobObjectW(4u, 0, L"WinlogonAccess");
        if ( v22 )
        {
          CurrentProcess = GetCurrentProcess();
          v21 = IsProcessInJob(CurrentProcess, v22, &Result);
          CloseHandle(v22);
        }
        if ( !Result || !v21 )
        {
          if ( !*((_DWORD *)v6 + 16) )
          {
            if ( a4 )
              StartList::CreateBreakawayATProcess(v19, v6, 1);
            else
              StartList::CreateATProcess(v19, v12, v6, (int)v20);
            return 0LL;
          }
          memset(hKey, 0, 24);
          if ( (unsigned int)ATL::CRegKey::Create(
                               hKey,
                               HKEY_CURRENT_USER,
                               L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                               v20,
                               1u,
                               0x2001Fu,
                               v33,
                               0LL) )
          {
            v24 = hKey[0];
            if ( hKey[0] )
              goto LABEL_50;
          }
          else
          {
            Data = 3;
            v25 = hKey[0];
            RegSetValueExW(hKey[0], *(LPCWSTR *)v6, 0, 4u, (const BYTE *)&Data, 4u);
            if ( v25 )
            {
              v24 = v25;
LABEL_50:
              RegCloseKey(v24);
            }
          }
          SendWinkeyPlusU();
          return 0LL;
        }
      }
      if ( *((_DWORD *)v6 + 16) || !CATUtils::IsInteractiveUser() )
        ATProcess = StartList::CreateATProcess(v19, v12, v6, (int)v20);
      else
        ATProcess = StartList::CreateBreakawayATProcess(v19, v6, 0);
      v11 = ATProcess;
    }
    if ( v11 >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn() )
      {
        v27 = (const wchar_t *)*((_QWORD *)v6 + 3);
        if ( v27 )
        {
          v28 = wcsrchr(*((const wchar_t **)v6 + 3), 0x5Cu);
          if ( v28 )
            v27 = v28 + 1;
          if ( v27 && *v27 )
            v38 = v27;
          else
            v38 = L"(null)";
          LODWORD(v37) = 2;
          WinSqmAddToStream(0LL, 4221LL, 1LL, &v37);
        }
      }
      if ( CATUtils::IsInteractiveUser() )
      {
        v29 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL));
        v30 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
                (_QWORD *)this + 6,
                (__int64)(v29 + 6));
        if ( _InterlockedDecrement((volatile signed __int32 *)(v31 - 24 + 16)) <= 0 )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v31 - 24) + 8LL))(*(_QWORD *)(v31 - 24));
        if ( !v30 )
        {
          v32 = ATL::CSimpleStringT<unsigned short,0>::CloneData((volatile signed __int32 *)(*(_QWORD *)v6 - 24LL)) + 6;
          v41 = v32;
          ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::AddTail(
            (__int64)this + 48,
            (__int64)v32);
          if ( _InterlockedDecrement(v32 - 2) <= 0 )
            (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v32 - 3) + 8LL))(*((_QWORD *)v32 - 3));
        }
        StartList::SaveSessionKey(this);
        if ( *((_DWORD *)v6 + 17) || !*((_DWORD *)v6 + 16) )
        {
          ATManager::ATManager((ATManager *)v42, 1);
          v36 = v42;
          if ( CATUtils::IsInteractiveUser() )
            SettingsCopier::InteractiveDesktopCopy((SettingsCopier *)&v36);
          ATManager::~ATManager((ATManager *)v42);
        }
      }
    }
    return (Start *)(unsigned int)v11;
  }
  return (Start *)2147942487LL;
}
