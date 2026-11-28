/*
 * XREFs of sub_1803EE75C @ 0x1803EE75C
 * Callers:
 *     sub_1803EE820 @ 0x1803EE820 (sub_1803EE820.c)
 * Callees:
 *     sub_18002AC30 @ 0x18002AC30 (sub_18002AC30.c)
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18006A938 @ 0x18006A938 (sub_18006A938.c)
 */

void __fastcall sub_1803EE75C(Concurrency::details::UMSFreeThreadProxy *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &off_1805E5618;
  *((_QWORD *)this + 1) = off_1805E55F0;
  *((_QWORD *)this + 2) = off_1805E5760;
  *((_QWORD *)this + 5) = off_1805E5738;
  *((_QWORD *)this + 6) = off_1805E5508;
  *((_QWORD *)this + 7) = off_1805E5450;
  *((_QWORD *)this + 8) = off_1805E55C0;
  *((_DWORD *)this + 18) = 1000;
  sub_18006A938((HWND *)this + 20);
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    sub_18002AC30(v2);
  sub_180034C40((__int64 *)this + 17);
  sub_180035558((__int64 *)this + 11);
  sub_180034C18((__int64 *)this + 10);
  sub_180034C40((__int64 *)this + 12);
  Concurrency::details::UMSFreeThreadProxy::~UMSFreeThreadProxy(this);
}
