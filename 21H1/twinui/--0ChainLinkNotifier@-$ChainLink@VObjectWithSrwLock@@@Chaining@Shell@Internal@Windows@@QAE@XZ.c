/*
 * XREFs of ??0ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QAE@XZ @ 0x102CA54A
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChainLink@2345@@Z @ 0x102CBAC0 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MAGJPAUIChain.c)
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AAEJPAUIChainLink@2345@@Z @ 0x102CED51 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 */

void *__thiscall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::ChainLinkNotifier(
        void *this)
{
  unsigned int v3; // [esp+0h] [ebp-14h]
  void *(__thiscall *v4)(void *); // [esp+4h] [ebp-10h]

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  `eh vector constructor iterator'(
    (char *)this + 8,
    0xCu,
    2,
    (wil::TraceLoggingProvider *)Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload::Payload,
    (wil::TraceLoggingProvider *)Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload::~Payload);
  `vector constructor iterator'(
    8,
    (_DWORD *)this + 8,
    (char *)2,
    (wil::TraceLoggingProvider *)Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::InternalPayload::InternalPayload,
    v3,
    v4);
  return this;
}
