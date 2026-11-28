/*
 * XREFs of ?AppendToSystemPath@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAG@Z @ 0x180082658
 * Callers:
 *     ?OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z @ 0x180079920 (-OpenModelDialog@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x180085544 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 *     ?STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z @ 0x1800856F0 (-STRAPI_CreateN@@YAJPEBG_KPEAPEAG@Z.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x1800862DC (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800863A0 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086528 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008659C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::AppendToSystemPath(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 *v4; // rsi
  __int64 v5; // rdi
  signed int LastError; // eax
  unsigned int v7; // r14d
  __int64 v8; // rcx
  WCHAR *v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  int StringCch; // eax
  int Internal; // eax
  int v16; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v18; // rax
  HANDLE v19; // rax
  unsigned __int16 *v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+48h] [rbp-C0h]
  unsigned __int16 *v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-B0h]
  _DWORD v26[3]; // [rsp+5Ch] [rbp-ACh] BYREF
  WCHAR Buffer[264]; // [rsp+68h] [rbp-A0h] BYREF

  v25 = 1;
  v24 = 0LL;
  v23 = 0LL;
  v3 = 0LL;
  v26[0] = *(_DWORD *)L"\\";
  v21 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
  {
    LastError = GetLastError();
    if ( LastError )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v7 = LastError;
    }
    else
    {
      v7 = -2147467259;
    }
    goto LABEL_6;
  }
  v8 = 260LL;
  v9 = Buffer;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v8;
  }
  while ( v8 );
  v7 = v8 == 0 ? 0x80070057 : 0;
  if ( v8 )
    v10 = 260 - v8;
  else
    v10 = 0LL;
  v11 = v10 & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64);
  if ( !v8 )
  {
LABEL_6:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
    goto LABEL_30;
  }
  if ( *((_WORD *)&v26[2] + v11 + 1) == 92 || *((_WORD *)&v26[2] + v11 + 1) == 47 )
    --v11;
  v12 = STRAPI_CreateN((const unsigned __int16 *)Buffer, v11, &v21);
  v7 = v12;
  if ( v12 < 0 )
  {
    v13 = (unsigned int)v12;
LABEL_19:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
    v3 = v21;
    goto LABEL_30;
  }
  StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(L"PhoneActivate.exe", &v22);
  v7 = StringCch;
  if ( StringCch >= 0 )
  {
    Internal = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(L"PhoneActivate.exe");
    v7 = Internal;
    if ( Internal < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)Internal);
    v5 = v23;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)StringCch);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( (v7 & 0x80000000) != 0 )
  {
    v13 = v7;
    goto LABEL_19;
  }
  v3 = v21;
  v16 = STRAPI_MultiCat(&v24, 3u, v21, v26, v5);
  v7 = v16;
  if ( v16 >= 0 )
  {
    *a2 = v24;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)v16);
    v4 = v24;
  }
LABEL_30:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v5 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v3 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v3 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  if ( v4 )
  {
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v4 - 2);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  }
  return v7;
}
