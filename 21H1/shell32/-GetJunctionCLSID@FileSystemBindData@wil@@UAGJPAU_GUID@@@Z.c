/*
 * XREFs of ?GetJunctionCLSID@FileSystemBindData@wil@@UAGJPAU_GUID@@@Z @ 0x699144E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall wil::FileSystemBindData::GetJunctionCLSID(wil::FileSystemBindData *this, struct _GUID *a2)
{
  GUID *v2; // esi
  int result; // eax
  unsigned __int16 *p_Data2; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  v2 = (GUID *)((char *)this + 612);
  if ( IsEqualGUID(v5, v6) )
  {
    v2 = &GUID_NULL;
    result = -2147023728;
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
