/*
 * XREFs of sub_1800150B0 @ 0x1800150B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002F230 @ 0x18002F230 (sub_18002F230.c)
 *     sub_180059218 @ 0x180059218 (sub_180059218.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052FB88 @ 0x18052FB88 (sub_18052FB88.c)
 *     sub_18052FC30 @ 0x18052FC30 (sub_18052FC30.c)
 */

__int64 __fastcall sub_1800150B0(__int64 a1, char a2, _WORD *a3, unsigned int a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v6; // ebx
  _DWORD *v10; // r14
  _DWORD *v11; // r15
  const ITEMIDLIST *v12; // rcx
  int v13; // ebx
  int v14; // ebx
  bool v15; // sf
  signed int v16; // ebx
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-8h]
  LPVOID v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h]

  v23 = a4;
  v6 = a4;
  if ( a3 )
  {
    v10 = a5;
    if ( a5 )
    {
      v11 = a6;
      if ( a6 )
      {
        lpCriticalSection = (LPCRITICAL_SECTION)(a1 + 1120);
        EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 1120));
        if ( (a2 & 0x40) != 0 )
        {
          v16 = sub_18052FB88(a1, (_DWORD)a3, v6, 1, (__int64)v10, (__int64)v11);
LABEL_16:
          LeaveCriticalSection(lpCriticalSection);
          return (unsigned int)v16;
        }
        v12 = *(const ITEMIDLIST **)(a1 + 1104);
        if ( !v12 )
        {
LABEL_14:
          *v10 = 0;
          *v11 = 0;
          *a3 = 0;
          v16 = sub_180092E30(a3, v6, a1 + 572);
          if ( v16 >= 0 )
          {
            *v10 = *(_DWORD *)(a1 + 1096);
            *v11 = 2;
          }
          goto LABEL_16;
        }
        if ( SHCreateItemFromIDList(v12, &stru_18061F1E8, &ppv) < 0 )
        {
LABEL_23:
          v16 = sub_18052FB88(a1, (_DWORD)a3, v6, 1, (__int64)v10, (__int64)v11);
          if ( v16 >= 0 )
            v16 = (a2 & 0x20) != 0 ? 0x8000000A : 0;
          goto LABEL_16;
        }
        v13 = a2 & 0x20;
        LODWORD(v22) = v13;
        if ( (*(int (__fastcall **)(void *, void *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
               ppv,
               &unk_180626010,
               1LL,
               v13 != 0 ? 8 : 0,
               &stru_18061F1D8,
               &v18) >= 0 )
        {
          v14 = sub_18002F230(v18, &unk_180626010, &pv);
          if ( v14 >= 0 )
          {
            v14 = sub_180092E30(a1 + 572, 260LL, pv);
            if ( v14 >= 0 )
            {
              *(_DWORD *)(a1 + 1096) = PathParseIconLocationW((LPWSTR)(a1 + 572));
              sub_180059218(a1 + 1104, 0LL);
            }
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          if ( v14 >= 0 )
          {
LABEL_13:
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            v15 = v14 < 0;
            v6 = v23;
            if ( !v15 )
              goto LABEL_14;
            goto LABEL_23;
          }
          v13 = (int)v22;
        }
        v14 = (*(__int64 (__fastcall **)(void *, void *, __int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 80LL))(
                ppv,
                &unk_180626028,
                1LL,
                v13 != 0 ? 8 : 0,
                &stru_18061F1D8,
                &v18);
        if ( v14 >= 0 )
        {
          v14 = sub_18002F230(v18, &unk_180626028, &v22);
          if ( v14 >= 0 )
          {
            v14 = sub_18052FC30(a1, ppv, v22);
            CoTaskMemFree(v22);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        goto LABEL_13;
      }
    }
  }
  return 2147942487LL;
}
