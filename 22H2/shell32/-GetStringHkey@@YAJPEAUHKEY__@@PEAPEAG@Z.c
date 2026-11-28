/*
 * XREFs of ?GetStringHkey@@YAJPEAUHKEY__@@PEAPEAG@Z @ 0x1805469B4
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z @ 0x1805466BC (-GetOfflineRegLocationSubKey@@YAJPEAUHKEY__@@PEBGPEAUIMigrationContext@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 */

__int64 __fastcall GetStringHkey(HKEY a1, unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rdx
  __int64 i; // r9
  unsigned __int16 v11; // r10
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  unsigned __int16 v14; // r10
  __int64 v15; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  if ( a1 != HKEY_LOCAL_MACHINE )
  {
    if ( is_mul_ok(5uLL, 2uLL) )
    {
      v12 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
      *a2 = v12;
      v5 = v12;
      if ( v12 )
      {
        v13 = 5LL;
        v9 = v5;
        for ( i = 0LL; --v13; ++i )
        {
          v14 = *(unsigned __int16 *)((char *)v9 + (char *)L"HKCU" - (char *)v5);
          if ( !v14 )
            break;
          *v9++ = v14;
        }
        goto LABEL_21;
      }
      v3 = -2147024882;
    }
    else
    {
      v3 = -2147024362;
    }
    v6 = 28LL;
    goto LABEL_7;
  }
  if ( !is_mul_ok(5uLL, 2uLL) )
  {
    v3 = -2147024362;
LABEL_6:
    v6 = 24LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
      (const char *)v3);
    return v3;
  }
  v4 = (unsigned __int16 *)CoTaskMemAlloc(0xAuLL);
  *a2 = v4;
  v5 = v4;
  if ( !v4 )
  {
    v3 = -2147024882;
    goto LABEL_6;
  }
  v8 = 5LL;
  v9 = v5;
  for ( i = 0LL; --v8; ++i )
  {
    v11 = *(unsigned __int16 *)((char *)v9 + (char *)L"HKLM" - (char *)v5);
    if ( !v11 )
      break;
    *v9++ = v11;
  }
LABEL_21:
  *v9 = 0;
  v15 = 5 - i;
  if ( (unsigned __int64)(5 - i) > 1 && (unsigned __int64)(2 * v15) > 2 )
    memset_0(&v5[i + 1], 0, 2 * v15 - 2);
  return 0LL;
}
