/*
 * XREFs of ?ApplyExtraPromptsByExtension@@YGJXZ @ 0x69BD75E2
 * Callers:
 *     ?ApplyExtraPrompts@@YGJXZ @ 0x69BD75A3 (-ApplyExtraPrompts@@YGJXZ.c)
 * Callees:
 *     ?s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x69ABB68F (-s_AdjustPromptCount@CAssocHandler@@SGXPBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

int __thiscall ApplyExtraPromptsByExtension(void *this)
{
  WCHAR **v1; // edi
  int v2; // ebx

  v1 = off_69829700;
  v2 = 0;
  do
  {
    CAssocHandler::s_AdjustPromptCount(*v1, 0, (int)this, ASSOC_FILTER_NONE);
    ++v2;
    ++v1;
  }
  while ( v2 != (&`Windows::Internal::DeviceCapabilitiesW::IsScreenSizeRequirementMet'::`2'::c_rgCapabilityToInchMap < (int *)off_69829700
               ? 0
               : 97) );
  return 0;
}
