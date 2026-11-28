/*
 * XREFs of ?GetAt@CEnumerableObjectCollection@@UAGJIABU_GUID@@PAPAX@Z @ 0x100AB8D0
 * Callers:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E403D (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMon.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CEnumerableObjectCollection::GetAt(
        CEnumerableObjectCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int result; // eax
  _DWORD **v5; // [esp-Ch] [ebp-10h]

  result = -2147024809;
  *a4 = 0;
  if ( a2 < *((_DWORD *)this + 7) )
  {
    _mm_lfence();
    v5 = *(_DWORD ***)(*((_DWORD *)this + 6) + 4 * a2);
    return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a3, a4);
  }
  return result;
}
