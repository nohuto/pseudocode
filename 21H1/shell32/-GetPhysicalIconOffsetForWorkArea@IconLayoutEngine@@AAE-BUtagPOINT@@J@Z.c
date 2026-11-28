/*
 * XREFs of ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C6B
 * Callers:
 *     ?GridToPhysicalPosition@IconLayoutEngine@@AAE?BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z @ 0x6994D4B8 (-GridToPhysicalPosition@IconLayoutEngine@@AAE-BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconPaddingForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C9C (-GetPhysicalIconPaddingForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@J@Z.c)
 */

int *__thiscall IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(IconLayoutEngine *this, int *a2, int a3)
{
  int v4[2]; // [esp+0h] [ebp-8h] BYREF

  IconLayoutEngine::GetPhysicalIconPaddingForWorkArea(this, (int)v4);
  *a2 = v4[0] / 2;
  a2[1] = v4[1] / 2;
  return a2;
}
