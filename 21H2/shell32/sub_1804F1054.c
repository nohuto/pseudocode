/*
 * XREFs of sub_1804F1054 @ 0x1804F1054
 * Callers:
 *     sub_1804F0DE0 @ 0x1804F0DE0 (sub_1804F0DE0.c)
 *     sub_1804F0F68 @ 0x1804F0F68 (sub_1804F0F68.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180368F34 @ 0x180368F34 (sub_180368F34.c)
 *     sub_1804F1938 @ 0x1804F1938 (sub_1804F1938.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804F1054(__int64 a1, __int64 a2, HWND a3)
{
  void (__fastcall ***v5)(_QWORD, void *, __int64 *); // r9
  __int64 v6; // rcx
  HRESULT v7; // ebx
  int v8; // eax
  LCID lcid; // r8d
  LCID v11; // [rsp+60h] [rbp-9h] BYREF
  LPCOLESTR lpszCaption; // [rsp+68h] [rbp-1h] BYREF
  ULONG cPages; // [rsp+70h] [rbp+7h] BYREF
  LPCLSID pPageClsID; // [rsp+78h] [rbp+Fh]
  LPUNKNOWN ppUnk; // [rsp+80h] [rbp+17h] BYREF
  __int64 v16; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v17; // [rsp+90h] [rbp+27h] BYREF
  __int64 v18; // [rsp+98h] [rbp+2Fh] BYREF

  v18 = 0LL;
  v17 = 0LL;
  v5 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 32);
  v6 = 0LL;
  v16 = 0LL;
  if ( v5 )
  {
    (**v5)(v5, &unk_180626BB8, &v16);
    v6 = v16;
  }
  if ( !v6 || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 72LL))(v6), v7 < 0) )
  {
    ppUnk = 0LL;
    (*(void (__fastcall **)(__int64, const IID *, LPUNKNOWN *))(*(_QWORD *)a1 + 8LL))(a1, &stru_1806257F0, &ppUnk);
    sub_180368F34(&v18, ppUnk, (__int64)&unk_180626BD8);
    if ( v18 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, ULONG *))(*(_QWORD *)v18 + 24LL))(v18, &cPages);
      if ( v7 >= 0 )
      {
        sub_180368F34(&v17, ppUnk, (__int64)&unk_180626C38);
        if ( v17 )
        {
          lpszCaption = 0LL;
          (*(void (__fastcall **)(__int64, __int64, LPCOLESTR *))(*(_QWORD *)v17 + 128LL))(v17, 2LL, &lpszCaption);
          v8 = sub_1804F1938(a1, &v11);
          lcid = v11;
          if ( v8 < 0 )
            lcid = 1024;
          v7 = OleCreatePropertyFrame(
                 a3,
                 *(_DWORD *)(a1 + 76),
                 *(_DWORD *)(a1 + 72),
                 lpszCaption,
                 1u,
                 &ppUnk,
                 cPages,
                 pPageClsID,
                 lcid,
                 0,
                 0LL);
          CoTaskMemFree((LPVOID)lpszCaption);
        }
        else
        {
          v7 = 262529;
        }
        CoTaskMemFree(pPageClsID);
      }
    }
    else
    {
      v7 = 262529;
    }
    sub_1800056F0((__int64 *)&ppUnk);
  }
  sub_1800056F0(&v16);
  sub_1800056F0(&v17);
  sub_1800056F0(&v18);
  return (unsigned int)v7;
}
