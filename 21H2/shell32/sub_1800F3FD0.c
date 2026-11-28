/*
 * XREFs of sub_1800F3FD0 @ 0x1800F3FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800DB404 @ 0x1800DB404 (sub_1800DB404.c)
 *     sub_1800F3710 @ 0x1800F3710 (sub_1800F3710.c)
 *     sub_1800F3EC4 @ 0x1800F3EC4 (sub_1800F3EC4.c)
 *     sub_1800F4140 @ 0x1800F4140 (sub_1800F4140.c)
 *     sub_1800F4920 @ 0x1800F4920 (sub_1800F4920.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800F3FD0(__int64 a1, const WCHAR *a2)
{
  const WCHAR *v2; // rsi
  __int64 result; // rax
  int v6; // ebx
  HRESULT v7; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  v2 = (const WCHAR *)(a1 + 92);
  *(_DWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 624) = 0;
  pv = 0LL;
  result = sub_180092E30((_WORD *)(a1 + 92), 260LL, (__int64)a2);
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)sub_1800DB404(a2) == 1 && (lstrlenW(a2) <= 7 || !StrChrW_0(a2 + 7, 0x2Fu)) )
      return 2147943623LL;
    result = sub_1800F3EC4(a1 - 8);
    if ( (int)result >= 0 )
    {
      if ( *v2 )
      {
        if ( lstrcmpW(v2, L"\\\\") )
        {
          IUnknown_Set((IUnknown **)(*(_QWORD *)(a1 + 616) + 112LL), *(IUnknown **)(a1 + 640));
          v6 = sub_1800F4920(*(_QWORD *)(a1 + 616), v2);
          IUnknown_Set((IUnknown **)(*(_QWORD *)(a1 + 616) + 112LL), 0LL);
          if ( v6 < 0 )
            return (unsigned int)v6;
          v7 = sub_1800F4140(*(_QWORD *)(a1 + 616), &pv);
        }
        else
        {
          v7 = SHGetKnownFolderIDList_0(&stru_180677470, 0, 0LL, (LPITEMIDLIST *)&pv);
        }
        v6 = v7;
      }
      else
      {
        v6 = -2147467259;
      }
      if ( v6 >= 0 )
      {
        v6 = sub_1800F3710(a1 - 8, pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
          if ( v6 >= 0 )
            *(_DWORD *)(a1 + 88) = 1;
        }
      }
      return (unsigned int)v6;
    }
  }
  return result;
}
