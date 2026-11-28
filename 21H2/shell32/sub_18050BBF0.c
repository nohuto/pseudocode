/*
 * XREFs of sub_18050BBF0 @ 0x18050BBF0
 * Callers:
 *     sub_18050BE20 @ 0x18050BE20 (sub_18050BE20.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18050C2E8 @ 0x18050C2E8 (sub_18050C2E8.c)
 */

__int64 __fastcall sub_18050BBF0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  _QWORD *v4; // rsi
  HRESULT Instance; // ebx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh]
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  _WORD v17[260]; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+258h] [rbp+158h]
  int v19; // [rsp+25Ch] [rbp+15Ch]
  FILETIME FileTime1; // [rsp+260h] [rbp+160h] BYREF

  v4 = (_QWORD *)(a1 + 5552);
  if ( *(_QWORD *)(a1 + 5552) || (Instance = sub_18050C2E8(a1, a1 + 5552), Instance >= 0) )
  {
    sub_180092E30(v17, 260LL, a2);
    if ( (*(int (__fastcall **)(_QWORD, _WORD *, __int64, unsigned int *))(*(_QWORD *)*v4 + 48LL))(
           *v4,
           v17,
           536LL,
           &v13) >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _WORD *, __int64))(*(_QWORD *)*v4 + 56LL))(
                   *v4,
                   v13,
                   v17,
                   536LL);
      if ( Instance >= 0 )
      {
        if ( !CompareFileTime(&FileTime1, (const FILETIME *)(a3 + 20)) )
        {
          ++*a4;
          return (unsigned int)Instance;
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 72LL))(*v4, v13);
      }
    }
    ++*a4;
    if ( *(_QWORD *)(a1 + 5560)
      || (Instance = CoCreateInstance(&stru_180625DD0, 0LL, 1u, &stru_180618290, (LPVOID *)(a1 + 5560)), Instance >= 0) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 5560) + 32LL))(
                   *(_QWORD *)(a1 + 5560),
                   a2,
                   &v12);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
                     v12,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 144LL))(v12, &v14);
          if ( Instance >= 0 && v14 && v15 )
          {
            v16 = 0;
            sub_180092E30(v17, 260LL, a2);
            v10 = *v4;
            v18 = v14;
            v19 = v15;
            FileTime1 = *(FILETIME *)(a3 + 20);
            Instance = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, int *))(*(_QWORD *)v10 + 32LL))(
                         v10,
                         v17,
                         536LL,
                         &v16);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return (unsigned int)Instance;
}
