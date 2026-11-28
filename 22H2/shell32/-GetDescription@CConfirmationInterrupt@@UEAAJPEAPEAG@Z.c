/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18040B0A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001D474 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800247C4 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x18040D6D4 (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804103B4 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z.c)
 *     SHFormatMessageArgAlloc @ 0x180543214 (SHFormatMessageArgAlloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CConfirmationInterrupt::GetDescription(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  __int64 v4; // rax
  bool v5; // r8
  __int64 v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  void *v12; // [rsp+20h] [rbp-39h]
  unsigned __int16 *v13; // [rsp+30h] [rbp-29h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 v15[40]; // [rsp+40h] [rbp-19h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)((char *)this + 20) - STCONFIRM_IN_USE_STREAM;
  if ( !v4 )
    v4 = *(_QWORD *)((char *)this + 28);
  if ( !v4 )
  {
    v5 = 0;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  v6 = *(_QWORD *)((char *)this + 20) - STCONFIRM_IN_USE_STORAGE;
  if ( !v6 )
    v6 = *(_QWORD *)((char *)this + 28);
  if ( !v6 )
  {
    v5 = 1;
    return (unsigned int)CConfirmationInterrupt::_SetAppUsageFromInfo(this, a2, v5);
  }
  v13 = 0LL;
  CoTaskMemFree(0LL);
  v7 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         *((unsigned int *)this + 11),
         v8,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v12,
         (char *)&v13);
  if ( v7 < 0 )
  {
    v10 = v13;
  }
  else if ( *((_DWORD *)this + 12) )
  {
    if ( (*((_BYTE *)this + 48) & 0x20) != 0 )
    {
      AddCommas64(*((unsigned int *)this + 14), v15, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v10 = v13;
      v7 = ((__int64 (__fastcall *)(__int64, unsigned __int16 *, _QWORD, _QWORD, HLOCAL *, unsigned __int16 *, _DWORD))SHFormatMessageArgAlloc)(
             1280LL,
             v13,
             0LL,
             0LL,
             &hMem,
             v15,
             (_DWORD)v13);
      if ( v7 >= 0 )
        v7 = SHStrDupW((LPCWSTR)hMem, a2);
      LocalFree(hMem);
    }
    else
    {
      v10 = v13;
      v7 = CConfirmationInterrupt::_FormatDescription(this, v13, a2);
    }
  }
  else
  {
    v9 = v13;
    v10 = 0LL;
    v13 = 0LL;
    *a2 = v9;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
