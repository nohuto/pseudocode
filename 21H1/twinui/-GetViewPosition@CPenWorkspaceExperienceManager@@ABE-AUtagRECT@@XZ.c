/*
 * XREFs of ?GetViewPosition@CPenWorkspaceExperienceManager@@ABE?AUtagRECT@@XZ @ 0x10250DAD
 * Callers:
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102536DB (-PositionWindowCore@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

struct tagRECT *__thiscall CPenWorkspaceExperienceManager::GetViewPosition(
        CPenWorkspaceExperienceManager *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // eax
  LONG v3; // esi
  LONG v4; // edx
  LONG v5; // edi
  int v6; // ecx

  result = retstr;
  v3 = *((_DWORD *)this + 87);
  v4 = v3 + *((_DWORD *)this + 85);
  v5 = *((_DWORD *)this + 88);
  v6 = *((_DWORD *)this + 86);
  retstr->top = v5;
  retstr->left = v3;
  retstr->right = v4;
  retstr->bottom = v5 + v6;
  return result;
}
