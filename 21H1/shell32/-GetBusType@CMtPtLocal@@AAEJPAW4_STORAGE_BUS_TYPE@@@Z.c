/*
 * XREFs of ?GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56498
 * Callers:
 *     ?IsSDCard@CMtPtLocal@@UAEHXZ @ 0x69B57970 (-IsSDCard@CMtPtLocal@@UAEHXZ.c)
 *     ?IsUsbDrive@CMtPtLocal@@UAEHXZ @ 0x69B579B0 (-IsUsbDrive@CMtPtLocal@@UAEHXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QBEHXZ @ 0x6993660C (-CanUseVolume@CMtPtLocal@@QBEHXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?GetBusType@@YGJPAXPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56397 (-GetBusType@@YGJPAXPAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z @ 0x69B58955 (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AAEPAXKK@Z.c)
 */

unsigned int __thiscall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  int v3; // esi
  int v4; // edx
  void *HandleWithAccessAndShareMode; // eax
  void *v6; // esi
  void *BusType; // eax
  unsigned int LastError; // edi
  void *v10; // [esp+0h] [ebp-34h]
  const char *v11; // [esp+4h] [ebp-30h]
  const char *v12; // [esp+8h] [ebp-2Ch]
  BOOL (__stdcall *v13)(HANDLE); // [esp+10h] [ebp-24h] BYREF
  BOOL (__stdcall *v14)(HANDLE); // [esp+14h] [ebp-20h] BYREF
  void *v15; // [esp+18h] [ebp-1Ch] BYREF
  void *v16; // [esp+1Ch] [ebp-18h] BYREF
  void *v17; // [esp+20h] [ebp-14h]
  int v18; // [esp+30h] [ebp-4h]
  void *retaddr; // [esp+38h] [ebp+4h]

  v14 = (BOOL (__stdcall *)(HANDLE))a2;
  *a2 = BusTypeUnknown;
  if ( !*((_DWORD *)this + 139) )
    return 0;
  v3 = *((_DWORD *)this + 139);
  if ( CMtPtLocal::CanUseVolume(this) || *(_DWORD *)(v4 + 72) )
  {
LABEL_9:
    *(_DWORD *)v14 = *(_DWORD *)(v3 + 72);
    return 0;
  }
  HandleWithAccessAndShareMode = CMtPtLocal::_GetHandleWithAccessAndShareMode(this, 0, 3u);
  v6 = HandleWithAccessAndShareMode;
  v17 = HandleWithAccessAndShareMode;
  v18 = 0;
  if ( HandleWithAccessAndShareMode == (void *)-1 || !HandleWithAccessAndShareMode )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
                  v10,
                  (unsigned int)v11,
                  v12);
    goto LABEL_12;
  }
  BusType = (void *)GetBusType(HandleWithAccessAndShareMode, (_DWORD *)(*((_DWORD *)this + 139) + 72));
  LastError = (unsigned int)BusType;
  if ( (int)BusType >= 0 )
  {
    v18 = -1;
    v16 = v6;
    v13 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v13, &v16);
    v3 = *((_DWORD *)this + 139);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    BusType,
    (unsigned int)v10,
    v11,
    (int)v12);
LABEL_12:
  v18 = -1;
  if ( v17 != (void *)-1 )
  {
    if ( v17 )
    {
      v15 = v17;
      v14 = CloseHandle;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    }
  }
  return LastError;
}
