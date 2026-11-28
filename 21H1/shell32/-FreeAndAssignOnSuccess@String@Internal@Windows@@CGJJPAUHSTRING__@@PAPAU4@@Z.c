/*
 * XREFs of ?FreeAndAssignOnSuccess@String@Internal@Windows@@CGJJPAUHSTRING__@@PAPAU4@@Z @ 0x69ACACD9
 * Callers:
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x69ACB765 (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z @ 0x69B9BB0E (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IAEHPAX@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge Windows::Internal::String::FreeAndAssignOnSuccess@<eax>(
        HSTRING a1@<edx>,
        int a2@<ecx>,
        HSTRING *a3,
        HSTRING a4,
        HSTRING *a5)
{
  HSTRING v7; // [esp-8h] [ebp-Ch]

  if ( a2 >= 0 )
  {
    v7 = *a3;
    *a3 = a1;
    WindowsDeleteString(v7);
  }
  return a2;
}
