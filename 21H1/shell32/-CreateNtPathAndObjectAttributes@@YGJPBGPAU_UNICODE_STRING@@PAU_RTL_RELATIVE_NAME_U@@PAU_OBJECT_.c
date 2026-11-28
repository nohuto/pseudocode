/*
 * XREFs of ?CreateNtPathAndObjectAttributes@@YGJPBGPAU_UNICODE_STRING@@PAU_RTL_RELATIVE_NAME_U@@PAU_OBJECT_ATTRIBUTES@@PAPAX@Z @ 0x69A7D3EE
 * Callers:
 *     _PathFileExistsForUniqueName@4 @ 0x69A7D740 (_PathFileExistsForUniqueName@4.c)
 * Callees:
 *     <none>
 */

int __userpurge CreateNtPathAndObjectAttributes@<eax>(
        _UNICODE_STRING *a1@<edx>,
        const WCHAR *a2@<ecx>,
        PRTL_RELATIVE_NAME_U RelativeName,
        struct _UNICODE_STRING *a4,
        struct _RTL_RELATIVE_NAME_U *a5,
        struct _OBJECT_ATTRIBUTES *a6,
        void **a7)
{
  int v8; // edi

  v8 = 0;
  *(_DWORD *)&a5->RelativeName.Length = 0;
  RtlInitUnicodeString(a1, a2);
  if ( !RtlDosPathNameToRelativeNtPathName_U(a2, a1, 0, RelativeName) )
    return -1073741766;
  *(_DWORD *)&a5->RelativeName.Length = a1->Buffer;
  if ( RelativeName->RelativeName.Length )
  {
    *(_DWORD *)&a1->Length = *(_DWORD *)&RelativeName->RelativeName.Length;
    a1->Buffer = RelativeName->RelativeName.Buffer;
  }
  else
  {
    RelativeName->ContainingDirectory = 0;
  }
  *(_DWORD *)&a4->Length = 24;
  a4->Buffer = (PWCH)RelativeName->ContainingDirectory;
  a4[1].Buffer = 0;
  *(_DWORD *)&a4[1].Length = a1;
  *(_DWORD *)&a4[2].Length = 0;
  a4[2].Buffer = 0;
  return v8;
}
