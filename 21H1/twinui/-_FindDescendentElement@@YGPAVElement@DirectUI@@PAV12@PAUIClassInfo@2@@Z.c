/*
 * XREFs of ?_FindDescendentElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1EE6
 * Callers:
 *     ?SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z @ 0x1036ADC2 (-SetTileIconAsync@@YGJPAVElement@DirectUI@@PAUIShellItem2@@PAUIShellTaskScheduler@@@Z.c)
 *     ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1F3B (-_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x103E1F3B (-_WalkChildElements@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

struct DirectUI::Element *__fastcall _FindDescendentElement(int a1, struct DirectUI::IClassInfo *a2)
{
  struct DirectUI::Element *result; // eax
  int v4; // eax
  struct DirectUI::Element *v5; // [esp+0h] [ebp-8h]

  result = 0;
  if ( a1 )
  {
    v4 = (*(int (__thiscall **)(int))(*(_DWORD *)a1 + 140))(a1);
    if ( (*(unsigned __int8 (__thiscall **)(int, struct DirectUI::IClassInfo *))(*(_DWORD *)v4 + 40))(v4, a2) )
      return (struct DirectUI::Element *)a1;
    else
      return _WalkChildElements(v5, a2);
  }
  return result;
}
