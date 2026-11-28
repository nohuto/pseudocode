/*
 * XREFs of sub_1803ECE90 @ 0x1803ECE90
 * Callers:
 *     sub_18015B1F0 @ 0x18015B1F0 (sub_18015B1F0.c)
 *     sub_18015B200 @ 0x18015B200 (sub_18015B200.c)
 *     sub_18015B210 @ 0x18015B210 (sub_18015B210.c)
 *     sub_18015B220 @ 0x18015B220 (sub_18015B220.c)
 *     sub_18015B230 @ 0x18015B230 (sub_18015B230.c)
 *     sub_18015B240 @ 0x18015B240 (sub_18015B240.c)
 *     sub_18015B250 @ 0x18015B250 (sub_18015B250.c)
 *     sub_18015B260 @ 0x18015B260 (sub_18015B260.c)
 *     sub_18015B270 @ 0x18015B270 (sub_18015B270.c)
 *     sub_18015B280 @ 0x18015B280 (sub_18015B280.c)
 *     sub_18015B290 @ 0x18015B290 (sub_18015B290.c)
 *     sub_18015B2A0 @ 0x18015B2A0 (sub_18015B2A0.c)
 *     sub_18015B2B0 @ 0x18015B2B0 (sub_18015B2B0.c)
 *     sub_18015B2C0 @ 0x18015B2C0 (sub_18015B2C0.c)
 *     sub_18015B2D0 @ 0x18015B2D0 (sub_18015B2D0.c)
 *     sub_1803EB2A0 @ 0x1803EB2A0 (sub_1803EB2A0.c)
 *     sub_1803EE5D0 @ 0x1803EE5D0 (sub_1803EE5D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803EE090 @ 0x1803EE090 (sub_1803EE090.c)
 */

__int64 __fastcall sub_1803ECE90(void *that, IID *riid, void **ppv)
{
  __int64 v5; // rax
  HRESULT v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&riid->Data1 - 0x422B93D1711B2CFDLL;
  if ( *(_QWORD *)&riid->Data1 == 0x422B93D1711B2CFDLL )
    v5 = *(_QWORD *)riid->Data4 - 0x49243F92BE69F4BDLL;
  if ( v5 )
  {
    return (unsigned int)QISearch(that, &stru_1805FA390, riid, ppv);
  }
  else
  {
    v7 = sub_1803EE090(that, &stru_180622598, &v9);
    if ( v7 >= 0 )
    {
      v7 = QISearch(that, &stru_1805FA390, riid, ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
