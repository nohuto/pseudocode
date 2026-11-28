/*
 * XREFs of ?get_CanonicalName@CSimpleUICommand@@UAGJPAU_GUID@@@Z @ 0x69970200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSimpleUICommand::get_CanonicalName(CSimpleUICommand *this, struct _GUID *a2)
{
  int result; // eax
  int v3; // esi

  result = 0;
  v3 = *((_DWORD *)this + 4);
  a2->Data1 = *(_DWORD *)v3;
  v3 += 4;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)v3;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(v3 + 4);
  return result;
}
