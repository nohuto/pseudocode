/*
 * XREFs of ?GetCanonicalName@CCopyMoveToMenuCommand@@UAGJPAU_GUID@@@Z @ 0x69C73110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCopyMoveToMenuCommand::GetCanonicalName(CCopyMoveToMenuCommand *this, struct _GUID *a2)
{
  int *v2; // esi
  int *v3; // esi
  int result; // eax

  v2 = UICID_CopyToMenuCommand;
  if ( !*((_BYTE *)this + 8) )
    v2 = UICID_MoveToMenuCommand;
  a2->Data1 = *v2;
  v3 = v2 + 1;
  result = 0;
  *(_DWORD *)&a2->Data2 = *v3;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(v3 + 1);
  return result;
}
