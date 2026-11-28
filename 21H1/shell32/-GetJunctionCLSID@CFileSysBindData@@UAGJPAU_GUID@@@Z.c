/*
 * XREFs of ?GetJunctionCLSID@CFileSysBindData@@UAGJPAU_GUID@@@Z @ 0x699592A0
 * Callers:
 *     <none>
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __stdcall CFileSysBindData::GetJunctionCLSID(CFileSysBindData *this, struct _GUID *a2)
{
  GUID *v2; // esi
  int result; // eax
  unsigned __int16 *p_Data2; // esi
  size_t v5; // [esp-4h] [ebp-Ch]

  LODWORD(v5) = 16;
  v2 = (GUID *)((char *)this + 16);
  if ( !memcmp(dword_69846908, (char *)this + 16, v5) )
  {
    v2 = &GUID_NULL;
    result = -2147467259;
  }
  else
  {
    result = 0;
  }
  a2->Data1 = v2->Data1;
  p_Data2 = &v2->Data2;
  *(_DWORD *)&a2->Data2 = *(_DWORD *)p_Data2;
  *(_QWORD *)a2->Data4 = *(_QWORD *)(p_Data2 + 2);
  return result;
}
