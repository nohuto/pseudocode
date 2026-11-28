/*
 * XREFs of sub_1804DAB10 @ 0x1804DAB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803BC394 @ 0x1803BC394 (sub_1803BC394.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_47 @ 0x1804DA8B8 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_47.c)
 *     sub_1804DA988 @ 0x1804DA988 (sub_1804DA988.c)
 *     sub_1804DAD80 @ 0x1804DAD80 (sub_1804DAD80.c)
 *     sub_1804DB064 @ 0x1804DB064 (sub_1804DB064.c)
 *     sub_1804DB110 @ 0x1804DB110 (sub_1804DB110.c)
 *     sub_1804DB764 @ 0x1804DB764 (sub_1804DB764.c)
 *     sub_1804DB884 @ 0x1804DB884 (sub_1804DB884.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804DAB10(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned int v5; // ebx
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // eax
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v11[40]; // [rsp+30h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]

  sub_1803BC394((__int64)v11, (__int64)"SendTo");
  v11[0] = off_1805F06C0;
  sub_1804DB064(v11);
  v4 = sub_1804DB764(a1 - 16, *(unsigned int *)(a2 + 16));
  if ( v4 )
  {
    ppv[0] = 0LL;
    sub_18001757C((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(v4 + 16), &stru_18061F1E8, ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = sub_1804DA988((__int64)ppv[0]);
      sub_1804DAD80(v11, ppv[0], v8);
      v6 = sub_1804DB884((IUnknown *)(a1 - 16));
      v5 = v6;
      if ( v6 >= 0 )
      {
        sub_1804DB110(v11);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 600;
    }
    else
    {
      v7 = 596;
    }
    sub_1800D1940((int)retaddr, v7, (int)"shell\\shell32\\unicpp\\sendto.cpp", v6);
LABEL_9:
    sub_18001757C((__int64 *)ppv);
    goto LABEL_10;
  }
  v5 = -2147467259;
  sub_1800D1940((int)retaddr, 593, (int)"shell\\shell32\\unicpp\\sendto.cpp", -2147467259);
LABEL_10:
  std::stringbuf::~stringbuf(v11);
  return v5;
}
