/*
 * XREFs of ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ @ 0x18009E648
 * Callers:
 *     ?s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z @ 0x18009E4B0 (-s_OnNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@CAXPEAXPEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_Subscribe(void **this)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = NcaStatusEventSubscribe(
         this[37],
         (void (*)(void *, const struct NCA_STATUS_EVENT_ *))SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
         this,
         this + 38);
  result = (unsigned __int16)v1 | 0x80070000;
  if ( v1 <= 0 )
    return (unsigned int)v1;
  return result;
}
