/*
 * XREFs of _lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::operator() @ 0x101F69E7
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___::Run @ 0x101FCFE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1b0eaa9d80d7beb336dbd0c954d6d74___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z @ 0x1020B8E5 (-SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1020FAD4 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AAEJPBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __thiscall lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::operator()(unsigned __int64 *this)
{
  int v2; // eax
  unsigned __int16 *v3; // [esp+8h] [ebp-Ch] BYREF
  int v4; // [esp+Ch] [ebp-8h]
  int v5; // [esp+10h] [ebp-4h]

  v3 = 0;
  v4 = 0;
  v5 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v3);
  v2 = *(_DWORD *)this;
  v4 = -1;
  v5 = -1;
  if ( CJsonSerializer::SerializeSearchPaneDismiss(
         *(CJsonSerializer **)(v2 + 304),
         this[3],
         this[4],
         *((const unsigned __int16 **)this + 10),
         &v3) >= 0 )
    CUploadQueueManager::_EnqueueRegularXLSEvent(*(_DWORD *)(*(_DWORD *)this + 300), *((_DWORD *)this + 1), v3, 0);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v3);
}
