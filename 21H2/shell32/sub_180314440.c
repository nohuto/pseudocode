/*
 * XREFs of sub_180314440 @ 0x180314440
 * Callers:
 *     sub_1803153B0 @ 0x1803153B0 (sub_1803153B0.c)
 * Callees:
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803119F4 @ 0x1803119F4 (sub_1803119F4.c)
 */

void __fastcall sub_180314440(__int64 a1)
{
  HWND v2; // rcx
  int WindowTextLengthW; // eax
  int v4; // edi
  HWND v5; // rcx
  VARTYPE v6; // cx
  BYTE *pData; // xmm1_8
  PROPVARIANT lpString; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(HWND *)(a1 + 120);
  if ( v2 )
  {
    *(_DWORD *)(a1 + 96) = SendMessageW(v2, 0xB8u, 0LL, 0LL);
    PropVariantClear((PROPVARIANT *)(a1 + 328));
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), &v9) >= 0 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*(HWND *)(a1 + 120));
      if ( WindowTextLengthW )
      {
        v4 = WindowTextLengthW + 1;
        memset(&lpString, 0, sizeof(lpString));
        if ( (int)sub_180048650(0LL, 1u, WindowTextLengthW + 1, (LARGE_INTEGER *)&lpString.hVal.QuadPart) >= 0 )
        {
          v5 = *(HWND *)(a1 + 120);
          lpString.vt = 31;
          GetWindowTextW(v5, lpString.bstrVal, v4);
          if ( sub_1803119F4(v9) || (unsigned __int16)(v6 - 4) <= 1u )
          {
            PropVariantChangeType((PROPVARIANT *)(a1 + 328), &lpString, 16, v6);
            PropVariantClear(&lpString);
          }
          else
          {
            pData = lpString.bstrblobVal.pData;
            *(_OWORD *)(a1 + 328) = *(_OWORD *)&lpString.vt;
            *(_QWORD *)(a1 + 344) = pData;
          }
        }
      }
    }
  }
}
