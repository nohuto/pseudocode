/*
 * XREFs of ?Initialize@CTypeAheadSearchHistoryProvider@@UAGJPBG00@Z @ 0x69CA8880
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeAppId@@YGJPBG00PAPAG11@Z @ 0x69CAC9E1 (-InitializeAppId@@YGJPBG00PAPAG11@Z.c)
 */

int __stdcall CTypeAheadSearchHistoryProvider::Initialize(
        LPVOID *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 **v5; // [esp+0h] [ebp-Ch]
  unsigned __int16 **v6; // [esp+4h] [ebp-8h]

  CoTaskMemFree(this[6]);
  CoTaskMemFree(this[5]);
  CoTaskMemFree(this[4]);
  return InitializeAppId(
           a4,
           (const unsigned __int16 *)this + 8,
           (const unsigned __int16 *)this + 10,
           (unsigned __int16 **)this + 6,
           v5,
           v6);
}
