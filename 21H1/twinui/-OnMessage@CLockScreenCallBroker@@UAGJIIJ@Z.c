/*
 * XREFs of ?OnMessage@CLockScreenCallBroker@@UAGJIIJ@Z @ 0x102C78D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z @ 0x102C77D0 (-EndCall@CLockScreenCallBroker@@UAGJABU_GUID@@U_FILETIME@@@Z.c)
 */

int __userpurge CLockScreenCallBroker::OnMessage@<eax>(
        const struct _GUID *a1@<edi>,
        const struct _GUID *a2@<esi>,
        const struct _GUID *this,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  _FILETIME SystemTimeAsFileTime; // [esp+0h] [ebp-8h] BYREF

  if ( a4 == 689 && (a5 == 2 || a5 == 4) && !IsEqualGUID(a1, a2) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    CLockScreenCallBroker::EndCall((CLockScreenCallBroker *)&this[-1], this + 3, SystemTimeAsFileTime);
  }
  return 0;
}
