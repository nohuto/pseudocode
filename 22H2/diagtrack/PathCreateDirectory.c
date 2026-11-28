/*
 * XREFs of PathCreateDirectory @ 0x18024FBB8
 * Callers:
 *     CreateFileForWrite @ 0x18024E7AC (CreateFileForWrite.c)
 * Callees:
 *     free @ 0x18014A43C (free.c)
 *     StringDuplicate @ 0x18024F464 (StringDuplicate.c)
 *     PathCreateDirectoryRecursive @ 0x18024FC30 (PathCreateDirectoryRecursive.c)
 */

__int64 __fastcall PathCreateDirectory(void *a1)
{
  WCHAR *v1; // rdi
  int DirectoryRecursive; // ebx
  int v3; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF
  LPCWSTR lpPathName; // [rsp+38h] [rbp+10h] BYREF

  lpPathName = 0LL;
  v1 = 0LL;
  if ( a1 )
  {
    v3 = StringDuplicate(a1, &lpPathName, &v5);
    v1 = (WCHAR *)lpPathName;
    DirectoryRecursive = v3;
    if ( v3 >= 0 )
    {
      DirectoryRecursive = PathCreateDirectoryRecursive(lpPathName);
      if ( DirectoryRecursive >= 0 )
        DirectoryRecursive = 0;
    }
  }
  else
  {
    DirectoryRecursive = -2147024809;
  }
  free(v1);
  return (unsigned int)DirectoryRecursive;
}
