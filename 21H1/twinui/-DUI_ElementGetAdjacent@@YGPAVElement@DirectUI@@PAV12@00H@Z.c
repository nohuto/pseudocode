/*
 * XREFs of ?DUI_ElementGetAdjacent@@YGPAVElement@DirectUI@@PAV12@00H@Z @ 0x103E1B47
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x102B4F70 (-OnEvent@CAppListTileElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z @ 0x102B7BE9 (-_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

struct DirectUI::Element *__userpurge DUI_ElementGetAdjacent@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        int a6)
{
  struct DirectUI::Element *result; // eax
  _BYTE v9[12]; // [esp+8h] [ebp-Ch] BYREF

  result = 0;
  if ( a2 )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v9, a3, 0);
    return (struct DirectUI::Element *)(*(int (__thiscall **)(int, int, struct DirectUI::Element *, _BYTE *, int))(*(_DWORD *)a2 + 76))(
                                         a2,
                                         a1,
                                         a4,
                                         v9,
                                         1);
  }
  return result;
}
