/*
 * XREFs of ?SetFlowParams@DevicesCharmUISession@@UAGJKU_GUID@@@Z @ 0x100D27F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DevicesCharmUISession::SetFlowParams(DevicesCharmUISession *this, unsigned int a2, struct _GUID a3)
{
  unsigned int *v3; // edi
  int result; // eax

  v3 = (unsigned int *)*((_DWORD *)this + 8);
  v3[7] = a2;
  v3 += 8;
  result = 0;
  *v3++ = a3.Data1;
  *v3++ = *(_DWORD *)&a3.Data2;
  *v3 = *(_DWORD *)a3.Data4;
  v3[1] = *(_DWORD *)&a3.Data4[4];
  return result;
}
