/*
 * XREFs of ??1?$ComPtr@UIQueryKnownGameList@KnownGameList@@@WRL@Microsoft@@QAE@XZ @ 0x101DEAE9
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 *     ??0IsGameManager@@QAE@XZ @ 0x100F3442 (--0IsGameManager@@QAE@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::~ComPtr<KnownGameList::IQueryKnownGameList>(
        int *this)
{
  return Microsoft::WRL::ComPtr<KnownGameList::IQueryKnownGameList>::InternalRelease(this);
}
