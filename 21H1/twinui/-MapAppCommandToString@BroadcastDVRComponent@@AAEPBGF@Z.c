/*
 * XREFs of ?MapAppCommandToString@BroadcastDVRComponent@@AAEPBGF@Z @ 0x101DB628
 * Callers:
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__thiscall BroadcastDVRComponent::MapAppCommandToString(
        BroadcastDVRComponent *this,
        __int16 a2)
{
  const unsigned __int16 *result; // eax

  switch ( a2 )
  {
    case '7':
      result = L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      result = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      result = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      result = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      result = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      result = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      result = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      result = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      result = L"UNKNOWN";
      break;
  }
  return result;
}
