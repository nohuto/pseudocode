/*
 * XREFs of ?_RegisterHotkeys@OOBEExperienceManager@@AAEJXZ @ 0x102FE6E8
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MAEJXZ @ 0x102FEAA0 (-v_OnViewCreated@OOBEExperienceManager@@MAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_445aac687b0672c412d02dfec8e2922e___ @ 0x1014558B (Windows--Internal--ComTaskPool--QueueTask__lambda_445aac687b0672c412d02dfec8e2922e___.c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CG_NXZ @ 0x102FE8C1 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CG_NXZ.c)
 */

void *__thiscall OOBEExperienceManager::_RegisterHotkeys(OOBEExperienceManager *this)
{
  int v2; // ecx
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys() )
    return 0;
  v7 = (const char *)this;
  v3 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_445aac687b0672c412d02dfec8e2922e___(v2, &v7);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    211,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    v3,
    v6,
    v7,
    savedregs);
  return v4;
}
