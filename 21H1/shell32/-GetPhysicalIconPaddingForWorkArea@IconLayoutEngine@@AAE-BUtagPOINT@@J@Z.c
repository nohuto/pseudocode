/*
 * XREFs of ?GetPhysicalIconPaddingForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C9C
 * Callers:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C6B (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@J@Z.c)
 * Callees:
 *     ?ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@ABU2@J@Z @ 0x69950CE4 (-ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@ABU2@J@Z.c)
 */

LONG *__thiscall IconLayoutEngine::GetPhysicalIconPaddingForWorkArea(IconLayoutEngine *this, LONG *a2, int a3)
{
  IconLayoutEngine *v4; // ecx
  LONG *result; // eax
  LONG v6; // ecx
  struct tagPOINT v7; // [esp+4h] [ebp-18h] BYREF
  struct tagPOINT v8; // [esp+Ch] [ebp-10h] BYREF
  int v9[2]; // [esp+14h] [ebp-8h] BYREF

  IconLayoutEngine::ConvertPhysicalScaledPointForWorkArea(this, &v8, (int)this + 88);
  v9[0] = *((_DWORD *)this + 27);
  v9[1] = v9[0];
  IconLayoutEngine::ConvertPhysicalScaledPointForWorkArea(v4, &v7, (int)v9);
  result = a2;
  v6 = v8.x - v7.x;
  a2[1] = 0;
  *a2 = v6;
  return result;
}
