/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E403D
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E4006 (--0Iterator@-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Micr.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAt@CEnumerableObjectCollection@@UAGJIABU_GUID@@PAPAX@Z @ 0x100AB8D0 (-GetAt@CEnumerableObjectCollection@@UAGJIABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(
        _DWORD *this)
{
  int *v2; // ebx
  int v3; // ecx
  int v4; // ecx
  void *result; // eax
  CEnumerableObjectCollection *v6; // esi
  int (__stdcall *v7)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // eax
  unsigned int v8; // [esp-Ch] [ebp-1Ch]
  unsigned int v9; // [esp+0h] [ebp-10h]
  const char *v10; // [esp+4h] [ebp-Ch]
  int v11; // [esp+8h] [ebp-8h]

  v2 = this + 1;
  v3 = this[1];
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  while ( 1 )
  {
    v4 = this[2];
    result = (void *)*this;
    if ( *this >= *(_DWORD *)(v4 + 4) )
      break;
    v6 = *(CEnumerableObjectCollection **)v4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v2);
    v8 = *this;
    v7 = *(int (__stdcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_DWORD *)v6 + 16);
    result = (void *)(v7 == CEnumerableObjectCollection::GetAt
                    ? CEnumerableObjectCollection::GetAt(
                        v6,
                        v8,
                        &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                        (void **)v2)
                    : ((int (__thiscall *)(int (__stdcall *)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **), CEnumerableObjectCollection *, unsigned int, GUID *, int *))v7)(
                        v7,
                        v6,
                        v8,
                        &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                        v2));
    if ( (int)result >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr((wil::details::in1diag3 *)"Shell\\inc\\ObjectArrayAdapter.h", result, v9, v10, v11);
    ++*this;
  }
  return result;
}
