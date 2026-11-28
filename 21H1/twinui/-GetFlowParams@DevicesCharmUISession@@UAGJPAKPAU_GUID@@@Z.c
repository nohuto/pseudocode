/*
 * XREFs of ?GetFlowParams@DevicesCharmUISession@@UAGJPAKPAU_GUID@@@Z @ 0x100D2770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DevicesCharmUISession::GetFlowParams(DevicesCharmUISession *this, unsigned int *a2, struct _GUID *a3)
{
  int v3; // esi
  unsigned int v4; // ecx
  int result; // eax

  v3 = *((_DWORD *)this + 8);
  v4 = *(_DWORD *)(v3 + 28);
  v3 += 32;
  *a2 = v4;
  result = 0;
  a3->Data1 = *(_DWORD *)v3;
  v3 += 4;
  *(_DWORD *)&a3->Data2 = *(_DWORD *)v3;
  *(_QWORD *)a3->Data4 = *(_QWORD *)(v3 + 4);
  return result;
}
