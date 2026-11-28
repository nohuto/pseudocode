/*
 * XREFs of sub_1803D13B0 @ 0x1803D13B0
 * Callers:
 *     sub_1803D1C60 @ 0x1803D1C60 (sub_1803D1C60.c)
 * Callees:
 *     SHChangeNotification_Lock @ 0x18004FB90 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180056190 (SHChangeNotification_Unlock.c)
 *     sub_1803D143C @ 0x1803D143C (sub_1803D143C.c)
 */

int __fastcall sub_1803D13B0(__int64 a1, void *a2, DWORD a3)
{
  HANDLE v4; // rax
  void *v5; // rdi
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-18h] BYREF
  LONG plEvent; // [rsp+68h] [rbp+20h] BYREF

  v4 = SHChangeNotification_Lock(a2, a3, &pppidl, &plEvent);
  v5 = v4;
  if ( v4 )
  {
    if ( (unsigned __int8)sub_1803D143C(a1, (unsigned int)plEvent, *pppidl) )
    {
      *(_DWORD *)(a1 + 48) |= 4u;
      SetCoalescableTimer(*(HWND *)(a1 + 8), 1uLL, 0x1388u, 0LL, 0x3E8u);
    }
    LODWORD(v4) = SHChangeNotification_Unlock(v5);
  }
  return (int)v4;
}
