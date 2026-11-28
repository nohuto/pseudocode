/*
 * XREFs of ?GetBusType@@YGJPAXPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56397
 * Callers:
 *     ?GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z @ 0x69B56498 (-GetBusType@CMtPtLocal@@AAEJPAW4_STORAGE_BUS_TYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAU_STORAGE_DEVICE_DESCRIPTOR@@XZ @ 0x699968D8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAU_STORAGE_DEVICE_DESCRIPTOR@@P6GPAXPA.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

unsigned int __fastcall GetBusType(void *a1, _DWORD *a2)
{
  _DWORD *v5; // eax
  void *v6; // eax
  unsigned int LastError; // esi
  LPVOID v8; // eax
  void *v9; // [esp+0h] [ebp-44h]
  void *v10; // [esp+0h] [ebp-44h]
  void **v11; // [esp+4h] [ebp-40h]
  const char *v12; // [esp+4h] [ebp-40h]
  const char *v13; // [esp+8h] [ebp-3Ch]
  HLOCAL (__stdcall *v14)(HLOCAL); // [esp+10h] [ebp-34h] BYREF
  LPVOID v15; // [esp+14h] [ebp-30h] BYREF
  int OutBuffer; // [esp+18h] [ebp-2Ch] BYREF
  DWORD nOutBufferSize; // [esp+1Ch] [ebp-28h]
  int InBuffer; // [esp+20h] [ebp-24h] BYREF
  int v19; // [esp+24h] [ebp-20h]
  int v20; // [esp+28h] [ebp-1Ch]
  DWORD BytesReturned; // [esp+2Ch] [ebp-18h] BYREF
  LPVOID lpOutBuffer[4]; // [esp+30h] [ebp-14h] BYREF
  int v23; // [esp+40h] [ebp-4h]
  void *retaddr; // [esp+48h] [ebp+4h]

  *a2 = 0;
  v20 = 0;
  InBuffer = 0;
  v19 = 0;
  OutBuffer = 0;
  nOutBufferSize = 0;
  BytesReturned = 0;
  if ( !DeviceIoControl(a1, 0x2D1400u, &InBuffer, 0xCu, &OutBuffer, 8u, &BytesReturned, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
             v9,
             (unsigned int)v11,
             v13);
  lpOutBuffer[0] = 0;
  v23 = 0;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_STORAGE_DEVICE_DESCRIPTOR *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,_STORAGE_DEVICE_DESCRIPTOR *,_STORAGE_DEVICE_DESCRIPTOR *,0,std::nullptr_t>>>::put(lpOutBuffer);
  v6 = (void *)CTLocalAllocPolicy::Alloc(64, (void *)nOutBufferSize, v5, (unsigned int)v9, v11);
  LastError = (unsigned int)v6;
  if ( (int)v6 >= 0 )
  {
    LastError = 0;
    v20 = 0;
    InBuffer = 0;
    v19 = 0;
    if ( DeviceIoControl(a1, 0x2D1400u, &InBuffer, 0xCu, lpOutBuffer[0], nOutBufferSize, &BytesReturned, 0) )
    {
      v8 = lpOutBuffer[0];
      *a2 = *((_DWORD *)lpOutBuffer[0] + 7);
      goto LABEL_9;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
                  v10,
                  (unsigned int)v12,
                  v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\util_drive.h",
      v6,
      (unsigned int)v10,
      v12,
      (int)v13);
  }
  v8 = lpOutBuffer[0];
LABEL_9:
  v23 = -1;
  if ( v8 )
  {
    v14 = LocalFree;
    v15 = v8;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  return LastError;
}
