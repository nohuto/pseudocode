/*
 * XREFs of sub_18056B908 @ 0x18056B908
 * Callers:
 *     sub_18056BB60 @ 0x18056BB60 (sub_18056BB60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_180569B90 @ 0x180569B90 (sub_180569B90.c)
 *     sub_18056A4F8 @ 0x18056A4F8 (sub_18056A4F8.c)
 */

__int64 __fastcall sub_18056B908(__int64 a1, __int64 a2, int a3)
{
  HWND v4; // rsi
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // eax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rsi
  unsigned int v13; // edx

  v4 = *(HWND *)(a1 + 16);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 272LL);
  if ( v6 )
    *(_DWORD *)(v6 + 12) = 1;
  if ( (GetWindowLongW(v4, -20) & 0x400000) != 0 )
  {
    if ( a3 == 37 )
    {
      a3 = 39;
    }
    else if ( a3 == 39 )
    {
      a3 = 37;
    }
  }
  switch ( a3 )
  {
    case ' ':
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 40) + 336LL) & 0x200000) != 0 || (*(_BYTE *)(a1 + 120) & 1) == 0 )
      {
        if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
          MessageBeep(0);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 96LL))(a1, *(unsigned int *)(a1 + 60), 25LL);
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 232LL))(a1, 1LL);
      }
      return 1LL;
    case '%':
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 96LL))(a1, 0LL, 54LL);
      if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
      {
        v13 = 3;
        goto LABEL_26;
      }
      return 0LL;
    case '&':
      goto LABEL_21;
    case '\'':
      if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0
        && (v10 = SendMessageW(v4, 0x447u, 0LL, 0LL), *(_DWORD *)(a1 + 60) == (unsigned int)sub_180569B90(v4, v10)) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 240LL))(a1);
      }
      else if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
      {
        goto LABEL_22;
      }
      return 0LL;
  }
  if ( a3 != 40 )
  {
    if ( a3 == 46 )
    {
      v7 = SendMessageW(v4, 0x447u, 0LL, 0LL);
      v8 = sub_180569B90(v4, v7);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 352LL))(a1, v8);
    }
    return 0LL;
  }
LABEL_21:
  if ( (*(_BYTE *)(a1 + 120) & 2) != 0 )
    return 0LL;
LABEL_22:
  v11 = SendMessageW(v4, 0x447u, 0LL, 0LL);
  v12 = (unsigned int)sub_180569B90(v4, v11);
  if ( ((*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 120LL))(a1, v12) & 8) == 0 )
  {
    if ( a3 != 39 )
      return 1LL;
    v13 = 4;
LABEL_26:
    sub_18055D2F8(*(IUnknown **)(*(_QWORD *)(a1 + 40) + 8LL), v13);
    return 1LL;
  }
  sub_18056A4F8(a1, v12, 0, 1u);
  return 1LL;
}
