/*
 * XREFs of ?GetCanonicalName@CRibbonDeleteCommand@@UAGJPAU_GUID@@@Z @ 0x69A98830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CRibbonDeleteCommand::GetCanonicalName(CRibbonDeleteCommand *this, struct _GUID *a2)
{
  int v2; // eax
  int v3; // eax
  int *v4; // esi
  int *v5; // esi

  v2 = *((_DWORD *)this + 2);
  if ( !v2 )
  {
    v4 = UICID_RibbonDelete;
    goto LABEL_7;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v4 = UICID_Recycle;
    goto LABEL_7;
  }
  if ( v3 == 1 )
  {
    v4 = UICID_PermanentDelete;
LABEL_7:
    a2->Data1 = *v4;
    v5 = v4 + 1;
    *(_DWORD *)&a2->Data2 = *v5;
    *(_QWORD *)a2->Data4 = *(_QWORD *)(v5 + 1);
  }
  return 0;
}
