/*
 * XREFs of ?MapHotKeyToString@BroadcastDVRComponent@@AAEPBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DB724
 * Callers:
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__stdcall BroadcastDVRComponent::MapHotKeyToString(int a1)
{
  const wchar_t *result; // eax

  switch ( a1 )
  {
    case '1':
      result = L"IHKID_GAME_GUIDE_OVERLAY";
      break;
    case '2':
      result = L"IHKID_TOGGLE_GAME_RECORDING";
      break;
    case '3':
      result = L"IHKID_GAME_RECORD_CLIP";
      break;
    case '4':
      result = L"IHKID_CAPTURE_GAME_SCREENSHOT";
      break;
    case '5':
      result = L"IHKID_TOGGLE_GAME_RECORDING_INDICATOR";
      break;
    case '6':
      result = L"IHKID_TOGGLE_MICROPHONE_CAPTURE";
      break;
    case '7':
      result = L"IHKID_TOGGLE_BROADCAST";
      break;
    case '8':
      result = L"IHKID_TOGGLE_WEBCAMERA_CAPTURE";
      break;
    case '<':
      result = L"IHKID_ALT_GAME_GUIDE_OVERLAY";
      break;
    case '=':
      result = L"IHKID_ALT_TOGGLE_GAME_RECORDING";
      break;
    case '>':
      result = L"IHKID_ALT_GAME_RECORD_CLIP";
      break;
    case '?':
      result = L"IHKID_ALT_CAPTURE_GAME_SCREENSHOT";
      break;
    case '@':
      result = L"IHKID_ALT_TOGGLE_GAME_RECORDING_INDICATOR";
      break;
    case 'A':
      result = L"IHKID_ALT_TOGGLE_MICROPHONE_CAPTURE";
      break;
    case 'B':
      result = L"IHKID_ALT_TOGGLE_BROADCAST";
      break;
    case 'C':
      result = L"IHKID_ALT_TOGGLE_WEBCAMERA_CAPTURE";
      break;
    default:
      result = L"UNKNOWN";
      break;
  }
  return result;
}
