/*
 * XREFs of _PathFileExistsForUniqueName@4 @ 0x69A7D740
 * Callers:
 *     _PathMakeUniqueNameEx@28 @ 0x69A7DC41 (_PathMakeUniqueNameEx@28.c)
 *     _TryMakeUniqueName@24 @ 0x69A7E18A (_TryMakeUniqueName@24.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateNtPathAndObjectAttributes@@YGJPBGPAU_UNICODE_STRING@@PAU_RTL_RELATIVE_NAME_U@@PAU_OBJECT_ATTRIBUTES@@PAPAX@Z @ 0x69A7D3EE (-CreateNtPathAndObjectAttributes@@YGJPBGPAU_UNICODE_STRING@@PAU_RTL_RELATIVE_NAME_U@@PAU_OBJECT_.c)
 */

int __stdcall PathFileExistsForUniqueName(const WCHAR *a1)
{
  int v1; // esi
  int v2; // edi
  struct _OBJECT_ATTRIBUTES *v4; // [esp+0h] [ebp-74h]
  void **v5; // [esp+4h] [ebp-70h]
  PVOID P; // [esp+Ch] [ebp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [esp+10h] [ebp-64h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [esp+3Ch] [ebp-38h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [esp+54h] [ebp-20h] BYREF
  _UNICODE_STRING v10; // [esp+64h] [ebp-10h] BYREF

  v1 = CreateNtPathAndObjectAttributes(
         &v10,
         a1,
         &RelativeName,
         (struct _UNICODE_STRING *)&ObjectAttributes,
         (struct _RTL_RELATIVE_NAME_U *)&P,
         v4,
         v5);
  v2 = 0;
  if ( v1 >= 0 )
  {
    v1 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
    if ( v1 >= 0 )
      return 1;
  }
  if ( v1 == -1073741738 || v1 == -1073741209 )
    return 1;
  return v2;
}
