/*
 * XREFs of ?GetDescription@CConfirmationInterrupt@@UAGJPAPAG@Z @ 0x69BD2050
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _AddCommas@12 @ 0x699882A8 (_AddCommas@12.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z @ 0x69BD3E87 (-_FormatDescription@CConfirmationInterrupt@@AAEJPBGPAPAG@Z.c)
 *     ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AAEJPAPAG_N@Z @ 0x69BD6042 (-_SetAppUsageFromInfo@CConfirmationInterrupt@@AAEJPAPAG_N@Z.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __userpurge CConfirmationInterrupt::GetDescription@<eax>(int a1@<edi>, CConfirmationInterrupt *this, LPWSTR *a3)
{
  int v4; // edi
  int v5; // ecx
  void *v6; // esi
  WCHAR *v7; // eax
  unsigned int v8; // edx
  unsigned int v9; // ecx
  const struct _GUID *v11; // [esp+0h] [ebp-7Ch]
  const struct _GUID *v12; // [esp+0h] [ebp-7Ch]
  const struct _GUID *v13; // [esp+4h] [ebp-78h]
  const struct _GUID *v14; // [esp+4h] [ebp-78h]
  HLOCAL hMem; // [esp+14h] [ebp-68h] BYREF
  LPCVOID lpSource; // [esp+18h] [ebp-64h] BYREF
  char v17[92]; // [esp+1Ch] [ebp-60h] BYREF
  int v18; // [esp+78h] [ebp-4h]

  *a3 = 0;
  if ( IsEqualGUID(v11, v13) )
    return CConfirmationInterrupt::_SetAppUsageFromInfo(this, a3, 0);
  if ( IsEqualGUID(v12, v14) )
    return CConfirmationInterrupt::_SetAppUsageFromInfo(this, a3, 1);
  lpSource = 0;
  v18 = 0;
  CoTaskMemFree(0);
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a1,
         v5,
         ResourceStringAllocCopyExCoAlloc,
         v5,
         (void **)&lpSource);
  if ( v4 < 0 )
  {
    v6 = (void *)lpSource;
  }
  else if ( *((_DWORD *)this + 10) )
  {
    if ( (*((_BYTE *)this + 40) & 0x20) != 0 )
    {
      AddCommas(*((_DWORD *)this + 12), v17, 40);
      hMem = 0;
      LOBYTE(v18) = 1;
      LocalFree(0);
      v6 = (void *)lpSource;
      v4 = SHFormatMessageArgAlloc(__PAIR64__(v8, v9), 1280, lpSource, 0, 0, (LPWSTR)&hMem, (char)v17);
      if ( v4 >= 0 )
        v4 = SHStrDupW((LPCWSTR)hMem, a3);
      LOBYTE(v18) = 2;
      LocalFree(hMem);
      LOBYTE(v18) = 0;
    }
    else
    {
      v6 = (void *)lpSource;
      v4 = CConfirmationInterrupt::_FormatDescription(this, (const unsigned __int16 *)lpSource, a3);
    }
  }
  else
  {
    v6 = 0;
    v7 = (WCHAR *)lpSource;
    lpSource = 0;
    *a3 = v7;
  }
  v18 = 3;
  CoTaskMemFree(v6);
  v18 = -1;
  return v4;
}
