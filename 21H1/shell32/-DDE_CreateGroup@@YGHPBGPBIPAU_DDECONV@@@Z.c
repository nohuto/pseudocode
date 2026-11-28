/*
 * XREFs of ?DDE_CreateGroup@@YGHPBGPBIPAU_DDECONV@@@Z @ 0x69C6E250
 * Callers:
 *     ?HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z @ 0x69C6FC4C (-HandleDDEExecute@@YGPAUHDDEDATA__@@PAU1@PAUHCONV__@@@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetGroupPath@@YGJPBGPAGKH@Z @ 0x69C6F5F3 (-GetGroupPath@@YGJPBGPAGKH@Z.c)
 *     ?_KeepLastGroup@@YGXPBG@Z @ 0x69C70B9A (-_KeepLastGroup@@YGXPBG@Z.c)
 *     ?_SameLastGroup@@YGHPBG@Z @ 0x69C70BF7 (-_SameLastGroup@@YGHPBG@Z.c)
 *     _OpenGroup@8 @ 0x69C70DAF (_OpenGroup@8.c)
 */

int __stdcall DDE_CreateGroup(unsigned __int16 *a1, const unsigned int *a2, struct _DDECONV *a3)
{
  int v3; // edi
  const WCHAR *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-214h]
  unsigned int v8; // [esp+0h] [ebp-214h]
  const unsigned __int16 *v9; // [esp+0h] [ebp-214h]
  int v10; // [esp+4h] [ebp-210h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-210h]
  unsigned __int16 v12[260]; // [esp+8h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( *a2 <= 3 )
  {
    if ( *a2 )
    {
      if ( GetGroupPath(*(const unsigned __int16 **)a3, a1, v6, v10) >= 0 )
      {
        v3 = 1;
        if ( !_SameLastGroup(v7) )
        {
          v4 = (const WCHAR *)((char *)a3 + 24);
          if ( StringCchCopyW(260, (char *)a3 + 24, v12, v8, v11) >= 0 )
          {
            if ( PathFileExistsAndAttributesW(v4, 0) )
            {
LABEL_9:
              OpenGroup(v4);
              _KeepLastGroup(v9);
              return v3;
            }
            if ( CreateDirectoryW(v4, 0) )
            {
              SHChangeNotify(8, 5u, v4, 0);
              goto LABEL_9;
            }
          }
          return 0;
        }
      }
    }
  }
  return v3;
}
