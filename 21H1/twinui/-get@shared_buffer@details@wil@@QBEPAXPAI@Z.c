/*
 * XREFs of ?get@shared_buffer@details@wil@@QBEPAXPAI@Z @ 0x1019C6D2
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::shared_buffer::get(wil::details::shared_buffer *this, unsigned int *a2)
{
  if ( a2 )
    *a2 = *((_DWORD *)this + 1);
  return *(_DWORD *)this != 0 ? *(_DWORD *)this + 4 : 0;
}
